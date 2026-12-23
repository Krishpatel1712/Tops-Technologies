#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define DAYS 7
#define SLOTS 12
#define MAX_BOOKINGS 500
#define OFF_PEAK_RATE 800.0
#define PEAK_RATE 1200.0
#define WEEKEND_EXTRA 200.0
#define THREE_HOUR_DISCOUNT 0.10
#define CANCEL_FEE_RATE 0.20
#define DATA_FILE "bookings.txt"

typedef struct {
    int id;
    int day;
    int start_slot;
    int hours;
    char name[50];
    char phone[11];
    double amount;
    double discount;
    double payable;
    int active;
} Booking;

Booking bookings[MAX_BOOKINGS];
int booking_count = 0;
int next_id = 101;
int board[DAYS][SLOTS];

const char *day_names[DAYS] = {
    "Monday", "Tuesday", "Wednesday", "Thursday",
    "Friday", "Saturday", "Sunday"
};

void clear_board(void);
void load_bookings(void);
void save_bookings(void);
void show_menu(void);
void week_board(void);
void new_booking(void);
void cancel_booking(void);
void search_booking(void);
void day_report(void);
void print_slots(int start, int hours);
double calculate_price(int day, int start, int hours, double *discount);
int read_int_range(const char *prompt, int min, int max, const char *error);
void read_text(const char *prompt, char *out, size_t size);
void read_phone(char phone[11]);
int phone_is_valid(const char *phone);
int find_booking_index(int id);
void rebuild_board(void);
void print_receipt(const Booking *b);

void clear_board(void)
{
    int d, s;
    for (d = 0; d < DAYS; d++) {
        for (s = 0; s < SLOTS; s++) {
            board[d][s] = 0;
        }
    }
}

void rebuild_board(void)
{
    int i, j;
    clear_board();

    for (i = 0; i < booking_count; i++) {
        if (bookings[i].active) {
            for (j = 0; j < bookings[i].hours; j++) {
                int slot_index = bookings[i].start_slot - 1 + j;
                if (slot_index >= 0 && slot_index < SLOTS) {
                    board[bookings[i].day - 1][slot_index] = bookings[i].id;
                }
            }
        }
    }
}

void load_bookings(void)
{
    FILE *file = fopen(DATA_FILE, "r");
    char line[256];

    if (file == NULL) {
        return; /* No file means an empty week. */
    }

    while (fgets(line, sizeof(line), file) != NULL &&
           booking_count < MAX_BOOKINGS) {
        Booking b;
        int fields = sscanf(line, "%d|%d|%d|%d|%49[^|]|%10[^|]|%lf|%lf|%lf|%d",
                            &b.id, &b.day, &b.start_slot, &b.hours,
                            b.name, b.phone, &b.amount, &b.discount,
                            &b.payable, &b.active);

        if (fields == 10 && b.day >= 1 && b.day <= 7 &&
            b.start_slot >= 1 && b.start_slot <= 12 &&
            b.hours >= 1 && b.hours <= 3 &&
            b.start_slot + b.hours <= 13) {
            bookings[booking_count++] = b;
            if (b.id >= next_id) {
                next_id = b.id + 1;
            }
        }
    }

    fclose(file);
    rebuild_board();
}

void save_bookings(void)
{
    FILE *file = fopen(DATA_FILE, "w");
    int i;

    if (file == NULL) {
        printf("Error: Could not save %s.\n", DATA_FILE);
        return;
    }

    for (i = 0; i < booking_count; i++) {
        fprintf(file, "%d|%d|%d|%d|%s|%s|%.2f|%.2f|%.2f|%d\n",
                bookings[i].id, bookings[i].day,
                bookings[i].start_slot, bookings[i].hours,
                bookings[i].name, bookings[i].phone,
                bookings[i].amount, bookings[i].discount,
                bookings[i].payable, bookings[i].active);
    }

    fclose(file);
    printf("All bookings saved to %s.\n", DATA_FILE);
}

int read_int_range(const char *prompt, int min, int max, const char *error)
{
    char input[100];
    char *end;
    long value;

    for (;;) {
        printf("%s", prompt);
        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("\nInput ended. Please restart the program.\n");
            exit(EXIT_FAILURE);
        }

        value = strtol(input, &end, 10);
        while (isspace((unsigned char)*end)) {
            end++;
        }

        if (end != input && *end == '\0' && value >= min && value <= max) {
            return (int)value;
        }
        printf("%s\n", error);
    }
}

void read_text(const char *prompt, char *out, size_t size)
{
    size_t len;
    for (;;) {
        printf("%s", prompt);
        if (fgets(out, (int)size, stdin) == NULL) {
            printf("\nInput ended. Please restart the program.\n");
            exit(EXIT_FAILURE);
        }
        len = strlen(out);
        if (len > 0 && out[len - 1] == '\n') {
            out[len - 1] = '\0';
        } else {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* Clear remaining input. */
            }
        }
        if (out[0] != '\0' && strchr(out, '|') == NULL) {
            return;
        }
        printf("Please enter a non-empty value without the | character.\n");
    }
}

int phone_is_valid(const char *phone)
{
    int i;
    if (strlen(phone) != 10) {
        return 0;
    }
    for (i = 0; i < 10; i++) {
        if (phone[i] < '0' || phone[i] > '9') {
            return 0;
        }
    }
    return 1;
}

void read_phone(char phone[11])
{
    char input[100];
    for (;;) {
        read_text("Phone (10 digits): ", input, sizeof(input));
        if (phone_is_valid(input)) {
            strcpy(phone, input);
            return;
        }
        printf("Phone must contain exactly 10 digits (0-9).\n");
    }
}

void print_slots(int start, int hours)
{
    int i;
    for (i = 0; i < hours; i++) {
        int slot = start + i;
        int start_hour = 12 + slot - 1;
        int display_hour = start_hour > 12 ? start_hour - 12 : start_hour;
        printf("%d", slot);
        if (i < hours - 1) {
            printf(", ");
        }
        (void)display_hour;
    }
}

double calculate_price(int day, int start, int hours, double *discount)
{
    int i;
    double amount = 0.0;
    for (i = 0; i < hours; i++) {
        int slot = start + i;
        double rate = (slot <= 6) ? OFF_PEAK_RATE : PEAK_RATE;
        if (day == 6 || day == 7) {
            rate += WEEKEND_EXTRA;
        }
        amount += rate;
    }

    *discount = (hours == 3) ? amount * THREE_HOUR_DISCOUNT : 0.0;
    return amount;
}

void print_receipt(const Booking *b)
{
    printf("\n========== BOOKING RECEIPT ==========\n");
    printf("Booking ID : %d\n", b->id);
    printf("Name       : %s\n", b->name);
    printf("Phone      : %s\n", b->phone);
    printf("Day        : %s\n", day_names[b->day - 1]);
    printf("Slots      : ");
    print_slots(b->start_slot, b->hours);
    printf("\nAmount     : Rs. %.2f\n", b->amount);
    printf("Discount   : Rs. %.2f\n", b->discount);
    printf("Payable    : Rs. %.2f\n", b->payable);
    printf("=====================================\n");
}

void week_board(void)
{
    int d, s;
    printf("\n================ WEEK BOARD ================\n");
    printf("%-12s", "Day");
    for (s = 0; s < SLOTS; s++) {
        printf("%5d", s + 1);
    }
    printf("\n");

    for (d = 0; d < DAYS; d++) {
        printf("%-12s", day_names[d]);
        for (s = 0; s < SLOTS; s++) {
            if (board[d][s] == 0) {
                printf("%5s", "-");
            } else {
                printf("%5d", board[d][s]);
            }
        }
        printf("\n");
    }
}

void new_booking(void)
{
    Booking b;
    int i, slot_index;

    if (booking_count >= MAX_BOOKINGS) {
        printf("Booking storage is full.\n");
        return;
    }

    b.day = read_int_range("Day (1 Monday - 7 Sunday): ", 1, 7,
                           "Day must be 1 to 7.");
    b.start_slot = read_int_range("Start slot (1-12): ", 1, 12,
                                  "Slot must be 1 to 12.");
    b.hours = read_int_range("Hours (1-3): ", 1, 3,
                             "Hours must be 1 to 3.");

    if (b.start_slot + b.hours > 13) {
        printf("Rejected: Booking cannot end after midnight.\n");
        return;
    }

    for (i = 0; i < b.hours; i++) {
        slot_index = b.start_slot - 1 + i;
        if (board[b.day - 1][slot_index] != 0) {
            printf("Rejected: Slot %d is already part of booking %d.\n",
                   b.start_slot + i, board[b.day - 1][slot_index]);
            return;
        }
    }

    read_text("Team name (no | character): ", b.name, sizeof(b.name));
    read_phone(b.phone);

    b.id = next_id;
    b.amount = calculate_price(b.day, b.start_slot, b.hours, &b.discount);
    b.payable = b.amount - b.discount;
    b.active = 1;

    bookings[booking_count++] = b;
    next_id++;
    rebuild_board();

    printf("\nBooking %d saved.\n", b.id);
    print_receipt(&b);
}

int find_booking_index(int id)
{
    int i;
    for (i = 0; i < booking_count; i++) {
        if (bookings[i].id == id) {
            return i;
        }
    }
    return -1;
}

void cancel_booking(void)
{
    int id, index;
    double fee, refund;

    id = read_int_range("Enter booking ID: ", 1, 2147483647,
                        "Booking ID must be a positive number.");
    index = find_booking_index(id);

    if (index == -1 || !bookings[index].active) {
        printf("Active booking not found.\n");
        return;
    }

    fee = bookings[index].payable * CANCEL_FEE_RATE;
    refund = bookings[index].payable - fee;
    bookings[index].active = 0;
    rebuild_board();

    printf("Booking %d cancelled.\n", id);
    printf("Cancellation fee (20%%): Rs. %.2f\n", fee);
    printf("Refund (80%%): Rs. %.2f\n", refund);
}

void search_booking(void)
{
    char query[100];
    int i, found = 0;

    read_text("Search by name or phone: ", query, sizeof(query));

    for (i = 0; i < booking_count; i++) {
        if (bookings[i].active &&
            (strcmp(bookings[i].name, query) == 0 ||
             strcmp(bookings[i].phone, query) == 0)) {
            printf("ID: %d | Name: %s | Day: %s | Slots: ",
                   bookings[i].id, bookings[i].name,
                   day_names[bookings[i].day - 1]);
            print_slots(bookings[i].start_slot, bookings[i].hours);
            printf(" | Payable: Rs. %.2f\n", bookings[i].payable);
            found = 1;
        }
    }

    if (!found) {
        printf("No booking found.\n");
    }
}

void day_report(void)
{
    int day, i, j, booked_hours = 0;
    double collection = 0.0;
    double occupancy;

    day = read_int_range("Choose day (1 Monday - 7 Sunday): ", 1, 7,
                         "Day must be 1 to 7.");

    /* Print active bookings in ascending start-slot order. */
    for (j = 1; j <= SLOTS; j++) {
        for (i = 0; i < booking_count; i++) {
            if (bookings[i].active && bookings[i].day == day &&
                bookings[i].start_slot == j) {
                printf("ID: %d | Name: %s | Slots: ",
                       bookings[i].id, bookings[i].name);
                print_slots(bookings[i].start_slot, bookings[i].hours);
                printf(" | Payable: Rs. %.2f\n", bookings[i].payable);
                booked_hours += bookings[i].hours;
                collection += bookings[i].payable;
            }
        }
    }

    occupancy = (booked_hours / 12.0) * 100.0;
    printf("%s: %d of 12 hours (%.1f%%), collection Rs. %.2f\n",
           day_names[day - 1], booked_hours, occupancy, collection);
}

void show_menu(void)
{
    printf("\n========== KICK & BAT TURF ==========\n");
    printf("1 Week board\n");
    printf("2 New booking\n");
    printf("3 Cancel booking\n");
    printf("4 Search booking\n");
    printf("5 Day report\n");
    printf("6 Save & Exit\n");
}

int main(void)
{
    int choice;

    load_bookings();
    printf("Welcome to Kick & Bat Turf Booking System.\n");

    for (;;) {
        show_menu();
        choice = read_int_range("Choose option (1-6): ", 1, 6,
                                "Menu option must be 1 to 6.");

        switch (choice) {
            case 1:
                week_board();
                break;
            case 2:
                new_booking();
                break;
            case 3:
                cancel_booking();
                break;
            case 4:
                search_booking();
                break;
            case 5:
                day_report();
                break;
            case 6:
                save_bookings();
                printf("Thank you. Goodbye!\n");
                return 0;
            default:
                /* read_int_range prevents this branch. */
                break;
        }
    }
}
