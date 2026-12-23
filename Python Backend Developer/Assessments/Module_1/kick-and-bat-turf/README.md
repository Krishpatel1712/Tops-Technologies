# Kick & Bat Turf – Box Cricket Booking Management System

**Live website:** Add your GitHub Pages URL here after publishing.

## Project overview
Kick & Bat Turf is a case-study project for a box-cricket turf in Bopal, Ahmedabad. It contains:
- A responsive player-facing website built with HTML, CSS and Bootstrap 5.
- A menu-driven C booking program that manages weekly slots, pricing, cancellations, search, daily reports and file storage.
- Software planning diagrams in the `planning/` folder.

## Project structure
```text
kick-and-bat-turf/
├── website/       # Bootstrap website
├── program/       # C booking program and bookings.txt
├── planning/      # Kanban board and booking flowchart
├── README.md
└── .gitignore
```

## Business rules
- Days: 1 Monday through 7 Sunday.
- Slots: 1 (12–1 PM) through 12 (11 PM–12 AM).
- Slots 1–6: Rs. 800/hour; slots 7–12: Rs. 1,200/hour.
- Saturday and Sunday: add Rs. 200/hour.
- Booking length: 1–3 consecutive hours, ending by midnight.
- Three-hour bookings receive 10% discount.
- Cancellation fee: 20%; refund: 80%.
- Booking IDs begin at 101.

## Run the C program

Open a terminal in the `program` folder.

### Windows (GCC / MinGW)
```powershell
gcc -Wall -Wextra -std=c11 turf.c -o turf.exe
.\turf.exe
```

### macOS / Linux
```bash
gcc -Wall -Wextra -std=c11 turf.c -o turf
./turf
```

The program creates/updates `bookings.txt` when you select **6 Save & Exit**. Keep this text file in the same folder as the executable. If it does not exist, the program starts with an empty week.

## Run the website locally
Open `website/index.html` in a browser, or use VS Code Live Server. Bootstrap 5 is loaded from its CDN, so internet access is needed for Bootstrap styling.

Before publishing:
1. Replace the example email address `your-email@example.com` in the form with the owner's real email address.
2. Add the owner's real phone number in the contact footer.
3. Add a suitable turf photograph at `website/images/turf.jpg` (or remove the background image URL in `style.css`).

The website form is a request form. It does not connect to the C program or confirm slot availability automatically.

## GitHub Pages
1. Create a public repository named `kick-and-bat-turf`.
2. Upload all project files and folders.
3. Open **Settings → Pages**.
4. Under **Build and deployment**, choose **Deploy from a branch**.
5. Select branch `main` and folder `/website`, then save.
6. After deployment, copy the published URL into the first line of this README.

## Assessment test checklist
Run the supplied assessment tests T1–T10 in order. Start with an empty `program/bookings.txt` for the first run. T10 checks that active bookings and the next booking ID survive a restart.

## Planning
Export the Draw.io Kanban board and new-booking flowchart as PNG files into `planning/`. Include the editable `.drawio` source files too.

## Presentation outline (about 15 minutes)
1. Problem and website: explain the whiteboard double-booking issue and show the responsive site.
2. Program: demonstrate assessment tests T1–T10.
3. Code: explain the `Booking` structure, 7×12 board array, pricing function and save/load functions.
4. Repository: show this README and planning diagrams.
5. Questions: demonstrate a small safe code change if requested.
