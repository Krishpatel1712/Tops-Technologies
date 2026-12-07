# TiffinTrail -- Tiffin Booking App

TiffinTrail is a learning and planning project for a tiffin-booking
application. It brings together the work completed across five
introductory IT sessions: IT roles and teamwork, software architecture,
networking, the Software Development Life Cycle (SDLC), and Git/GitHub
version control.

> **Project type:** Educational project documentation and planning\
> **Project name:** TiffinTrail\
> **Core idea:** Customers browse tiffin meals, choose quantities and
> delivery slots, place orders, and receive order confirmation. The
> backend validates requests, stores order details, updates stock, and
> schedules delivery.

------------------------------------------------------------------------

## Table of Contents

1.  [Project Overview](#project-overview)
2.  [Main Objectives](#main-objectives)
3.  [Team Roles and Responsibilities](#team-roles-and-responsibilities)
4.  [Emerging Technology Jobs](#emerging-technology-jobs)
5.  [Product Company vs Service
    Company](#product-company-vs-service-company)
6.  [Team Collaboration Tools](#team-collaboration-tools)
7.  [Application Architecture](#application-architecture)
8.  [Platforms and Screens](#platforms-and-screens)
9.  [Tiffin Order Flow](#tiffin-order-flow)
10. [Networking and DNS Notes](#networking-and-dns-notes)
11. [HTTP Requests and Network Map](#http-requests-and-network-map)
12. [SDLC Planning](#sdlc-planning)
13. [Kanban Board and User Stories](#kanban-board-and-user-stories)
14. [Waterfall and Agile Plans](#waterfall-and-agile-plans)
15. [Scrum Team](#scrum-team)
16. [Git and GitHub Workflow](#git-and-github-workflow)
17. [Example Tiffin Menu](#example-tiffin-menu)
18. [Suggested Project Folder
    Structure](#suggested-project-folder-structure)
19. [Files and Deliverables](#files-and-deliverables)
20. [Future Improvements](#future-improvements)

------------------------------------------------------------------------

## Project Overview

TiffinTrail is designed around a simple online meal-ordering workflow:

-   Customers open the application and browse the available tiffin menu.
-   Customers select a meal, quantity, and delivery slot.
-   The backend validates the request and checks availability.
-   The database stores customer, menu, and order information.
-   The application updates stock and schedules delivery.
-   The customer receives an order confirmation with order details.

The project is a planning and learning exercise. The documents describe
the proposed application and its workflows; they do not by themselves
represent a fully deployed production ordering system.

## Main Objectives

-   Understand how different IT professionals contribute to a software
    product.
-   Identify the responsibilities of the user interface, business logic,
    and database.
-   Understand how a browser, backend, and database exchange
    information.
-   Practise basic DNS, HTTP/HTTPS, and network troubleshooting
    concepts.
-   Plan features through user stories, Kanban, SDLC, Waterfall, Agile,
    and Scrum.
-   Practise Git commits, branches, GitHub repositories, forks, and pull
    requests.

## Team Roles and Responsibilities

The initial project team contains five roles, with two example tasks for
each.

  -----------------------------------------------------------------------
  Role                    Responsibility 1        Responsibility 2
  ----------------------- ----------------------- -----------------------
  Developer               Build a weekly          Connect the booking
                          meal-menu page for      form to a database that
                          breakfast, lunch, and   stores each customer's
                          dinner tiffins.         selected delivery slot.

  Tester                  Check that customers    Verify that the order
                          cannot book a delivery  total updates correctly
                          slot that is already    when extra rotis or
                          full.                   dessert are added.

  Designer                Sketch a menu screen    Choose readable colours
                          showing meal photos,    and buttons that make
                          prices, and vegetarian  the Sunday special easy
                          labels.                 to find.

  Data Analyst            Compare weekly orders   Measure delivery-time
                          to identify customers'  records to find the
                          most-preferred meals.   busiest time slots in
                                                  each area.

  AI Engineer             Train a                 Suggest a portion size
                          meal-recommendation     using meal preferences
                          model using customers'  and order history.
                          previous tiffin orders. 
  -----------------------------------------------------------------------

### Sixth Team Member

**Cloud Engineer:** Configure a cloud server to host the TiffinTrail
menu and keep Sunday special bookings available to customers.

## Emerging Technology Jobs

The following five roles were identified as emerging technology jobs in
India:

-   **AI/Machine Learning Engineer** -- builds intelligent systems that
    learn from data.
-   **Cybersecurity Analyst** -- protects applications, networks, and
    information from attacks.
-   **Cloud Engineer** -- designs and maintains services hosted on cloud
    platforms.
-   **Data Engineer** -- builds systems that collect, organise, and
    prepare data for analysis.
-   **Blockchain Developer** -- creates secure applications and smart
    contracts using blockchain.

## Product Company vs Service Company

  -----------------------------------------------------------------------
  Factor            Zoho (Product     TCS (Service      TiffinTrail App
                    Company)          Company)          
  ----------------- ----------------- ----------------- -----------------
  Who pays them     Businesses and    Companies that    Customers who
                    individuals       hire TCS for IT   order tiffin
                    buying Zoho       services.         meals.
                    applications.                       

  What they sell or Ready-made        Software          Fresh homemade
  deliver           software products development and   meals delivered
                    and applications. IT services.      to customers.

  A typical work    Improve a feature Develop a website Add a Sunday
  item              in Zoho email     for a client      special menu with
                    software.         company.          delivery slots.
  -----------------------------------------------------------------------

## Team Collaboration Tools

The team uses these tools while building the **Sunday special menu**
feature:

-   **GitHub:** Commit the Sunday special menu code and push the update
    to the shared repository.
-   **Slack:** Announce the Sunday special menu details and notify the
    team about the completed feature.
-   **Jira:** Track the Sunday special menu task by moving its issue to
    the Done column after review.

## Application Architecture

The application is planned in three layers.

### 1. User Interface (UI)

-   Home/Menu Screen
-   Tiffin Booking Screen
-   Order Tracking Screen

### 2. Business Logic

-   Check meal availability and delivery slots.
-   Calculate the order price and extra-item charges.
-   Confirm orders and update order status.

### 3. Database

-   Customers Table
-   Tiffin_Menu Table
-   Orders Table

### Architecture Summary

``` text
+----------------------------------+
|          USER INTERFACE          |
| Home/Menu | Booking | Tracking   |
+----------------------------------+
                 |
                 v
+----------------------------------+
|          BUSINESS LOGIC           |
| Availability and slot validation |
| Price and extra-item calculation |
| Order confirmation and status    |
+----------------------------------+
                 |
                 v
+----------------------------------+
|             DATABASE              |
| Customers | Tiffin_Menu | Orders  |
+----------------------------------+
```

## Platforms and Screens

  -----------------------------------------------------------------------
  Platform                TiffinTrail Screen      Where It Runs
  ----------------------- ----------------------- -----------------------
  Desktop app             Kitchen Management      Laptop or desktop
                          Screen                  computer

  Web app                 Online Tiffin Menu      Web browser such as
                          Screen                  Chrome or Edge

  Mobile app              Order Tracking Screen   Smartphone
  -----------------------------------------------------------------------

## Tiffin Order Flow

The order workflow uses three main components: Browser, Backend, and
Database.

1.  **Browser → Backend:** Send customer ID, selected meal, quantity,
    and delivery address.
2.  **Backend → Database:** Check meal availability and the requested
    delivery slot.
3.  **Database → Backend:** Return available meal details, price, and
    slot status.
4.  **Backend → Database:** Save the confirmed order, quantity, and
    payment status.
5.  **Database → Backend:** Return the order ID and saved order
    confirmation.
6.  **Backend → Browser:** Send order confirmation, total amount, and
    expected delivery time.

### Order Processing Steps

The order-flow infographic supplied with the project illustrates this
simplified sequence:

1.  Customer sends an order request with meal, quantity, and slot.
2.  Backend checks the menu and availability in the database.
3.  Database returns menu information and status.
4.  Backend saves order details, including quantity and payment status.
5.  Stock is updated and delivery is scheduled.
6.  Browser receives confirmation with order details.

**Successful result:** "Order Placed Successfully! Your tiffin is on the
way."

> The infographic is a visual overview. The six-arrow flow above gives
> the more detailed request/response sequence, including the order ID
> and delivery information.

## Networking and DNS Notes

The networking exercise used five example domains and recorded sample
IPv4 addresses.

  Domain              Sample IPv4 Address
  ------------------- ---------------------
  example.com         93.184.216.34
  www.zoho.in         136.143.190.44
  www.wikipedia.org   185.15.59.224
  github.com          140.82.121.4
  www.iana.org        192.0.43.8

**Important:** These are sample DNS results from the session notes. DNS
addresses can change. Run `nslookup` on your own computer and replace
the examples with the current results.

### DNS Hierarchy

DNS names are organised from the root dot to the complete domain name.

  Domain              DNS Hierarchy
  ------------------- ------------------------------------------------
  example.com         `. → .com → example.com`
  www.zoho.in         `. → .in → zoho.in → www.zoho.in`
  www.wikipedia.org   `. → .org → wikipedia.org → www.wikipedia.org`
  github.com          `. → .com → github.com`
  www.iana.org        `. → .org → iana.org → www.iana.org`

### Sample Browser Network Requests

The session exercise used `https://example.com` and the browser
Developer Tools Network tab.

  Request Name       Method     Status Type
  ------------------ -------- -------- ----------
  example.com        GET           200 document
  favicon.ico        GET           200 image
  missing-page-123   GET           404 document

-   **GET:** Requests data from a server.
-   **200:** The request completed successfully.
-   **404:** The requested page was not found.

These are sample Network tab entries. Check the actual browser Network
tab and update the values if they differ.

### TiffinTrail Network Map

  Activity                                  Protocol   Status Code
  ----------------------------------------- ---------- -------------
  Open menu page                            HTTPS      200
  Open a deleted meal page                  HTTPS      404
  Place an order while the server crashes   HTTPS      500
  Send the confirmation email               SMTP       none
  Upload meal photos                        FTP        none

Protocol and status notes:

-   **HTTPS:** Secure communication between browser and server.
-   **SMTP:** Used to send confirmation emails.
-   **FTP:** Used to transfer files.
-   **200:** Successful request.
-   **404:** Page not found.
-   **500:** Internal server error.
-   **none:** No HTTP status code is listed for the SMTP and FTP
    activities in this exercise.

## SDLC Planning

The selected user story for the SDLC map is:

> As a customer, I want to book a tiffin online so that I can order food
> without visiting the kitchen.

### Six SDLC Phases

  -----------------------------------------------------------------------
  Phase                               TiffinTrail Activity
  ----------------------------------- -----------------------------------
  Requirement                         Collect customer requirements for
                                      selecting meals, entering quantity,
                                      and choosing delivery slots.

  Design                              Create a booking form with meal
                                      selection, quantity options, and
                                      delivery-time selection.

  Development                         Develop the tiffin booking form and
                                      connect it with the backend
                                      database.

  Testing                             Test meal selection, order
                                      quantity, price calculation, and
                                      delivery-slot validation.

  Deployment                          Publish the completed tiffin
                                      booking feature on the TiffinTrail
                                      application.

  Maintenance                         Fix booking errors and update the
                                      booking feature when customer
                                      requirements change.
  -----------------------------------------------------------------------

``` text
Requirement → Design → Development → Testing → Deployment → Maintenance
```

## Kanban Board and User Stories

The project board contains eight customer-focused user stories.

### To Do -- 5 Stories

1.  As a customer, I want to view the daily tiffin menu so that I can
    choose my favourite meal.
2.  As a customer, I want to filter meals by price so that I can find
    tiffins within my budget.
3.  As a customer, I want to schedule a delivery slot so that I can
    receive my food at the right time.
4.  As a customer, I want to save my delivery address so that I do not
    need to enter it every time.
5.  As a customer, I want to give meal ratings so that other customers
    can read my feedback.

### In Progress -- 2 Stories

6.  As a customer, I want to book a tiffin online so that I can order
    food without visiting the kitchen.
7.  As a customer, I want to track my order so that I know when my
    tiffin will arrive.

### Done -- 1 Story

8.  As a customer, I want to register an account so that I can securely
    manage my tiffin bookings.

## Waterfall and Agile Plans

### Waterfall Model

The Waterfall plan follows six phases in sequence:

1.  **Requirement:** Collect all eight tiffin app user stories.
2.  **Design:** Prepare the application layout and database structure.
3.  **Development:** Develop all eight app features.
4.  **Testing:** Test all features and fix errors.
5.  **Deployment:** Launch the TiffinTrail application.
6.  **Maintenance:** Update the application and fix future issues.

### Agile Model -- Three One-Week Sprints

  -----------------------------------------------------------------------
  Sprint                  Week                    Stories
  ----------------------- ----------------------- -----------------------
  Sprint 1                Week 1                  View Daily Tiffin Menu;
                                                  Filter Meals by Price;
                                                  Register Customer
                                                  Account

  Sprint 2                Week 2                  Schedule Delivery Slot;
                                                  Save Delivery Address;
                                                  Book Tiffin Online

  Sprint 3                Week 3                  Track Tiffin Order;
                                                  Give Meal Ratings
  -----------------------------------------------------------------------

**Sprint sequence:** Sprint 1 → Sprint 2 → Sprint 3

Each sprint includes planning, development, testing, and review of its
selected features.

## Scrum Team

The fictional Scrum team is planned for Sprint 1.

  -----------------------------------------------------------------------
  Scrum Role              Name                    Sprint Decision
  ----------------------- ----------------------- -----------------------
  Product Owner           Aarav Shah              Selects the daily
                                                  tiffin menu, meal
                                                  filtering, and customer
                                                  registration features
                                                  as Sprint 1 priorities.

  Scrum Master            Riya Mehta              Decides the daily
                                                  stand-up meeting
                                                  schedule and helps
                                                  remove development
                                                  obstacles.

  Development Team Member Dev Patel               Chooses the database
  1                                               structure required to
                                                  store customer
                                                  registration details.

  Development Team Member Neha Joshi              Chooses the user
  2                                               interface design for
                                                  the daily tiffin menu
                                                  and price filter.
  -----------------------------------------------------------------------

## Git and GitHub Workflow

The Git exercise organises the session deliverables in a folder named
`tiffin_planning`.

### Initialize the Repository

``` bash
mkdir tiffin_planning
cd tiffin_planning
git init
```

Create a `README.md` file:

``` bash
echo "# TiffinTrail - Tiffin Booking App" > README.md
```

Configure Git identity (replace the example values with your own):

``` bash
git config --global user.name "Your Name"
git config --global user.email "your-email@example.com"
```

### Make Separate Commits

The session exercise requires five separate commits, each with a message
of at least four words. Example commit messages:

``` bash
git add file1.txt
git commit -m "Add initial project planning file"

git add file2.txt
git commit -m "Add tiffin menu details file"

git add file3.txt
git commit -m "Add customer booking requirements"

git add file4.txt
git commit -m "Add software development lifecycle diagram"

git add file5.txt
git commit -m "Add project team planning details"
```

Check the commit history:

``` bash
git log --oneline
```

Replace the example filenames with the actual files in your project
folder.

### Push to GitHub

Create a new **public** GitHub repository named `tiffin-planning`. The
session instructions say not to initialize the GitHub repository with
another README.

Connect the local repository and push:

``` bash
git remote add origin https://github.com/YOUR_USERNAME/tiffin-planning.git
git branch -M main
git push -u origin main
```

Replace `YOUR_USERNAME` with your GitHub username. Sign in through the
browser authentication window if GitHub requests it.

### Fork a Public Repository

Example repository:
[octocat/Hello-World](https://github.com/octocat/Hello-World)

1.  Open the repository on GitHub.
2.  Select **Fork** and create a fork under your account.
3.  In your fork, select **Add file → Create new file**.
4.  Name the file `my_fork_notes.txt`.
5.  Add these three lines:

``` text
I selected this repository to learn GitHub collaboration.
It helps me understand repository structure and version control.
I want to improve my Git and open-source development skills.
```

6.  Commit the file with this message:

``` text
Add my fork notes
```

The exercise does not require creating a pull request to the original
repository.

### Create a Branch and Merge a Pull Request

Start from the latest `main` branch:

``` bash
git checkout main
git pull origin main
```

Create the feature branch:

``` bash
git checkout -b add-lunch-menu
```

Create `lunch_menu.txt` with these five menu items:

``` text
Gujarati Thali – ₹80
Punjabi Thali – ₹120
Veg Pulao – ₹90
Dal Rice – ₹70
Chapati Sabji – ₹60
```

Commit and push the branch:

``` bash
git add lunch_menu.txt
git commit -m "Add five lunch menu items"
git push -u origin add-lunch-menu
```

On GitHub, open **Compare & Pull Request** and use:

-   **Base branch:** `main`
-   **Compare branch:** `add-lunch-menu`

Create the pull request, merge it, and then update your local `main`
branch:

``` bash
git checkout main
git pull origin main
```

Confirm that `lunch_menu.txt` is present in the local project folder.

## Example Tiffin Menu

The following menu is the example used in the Git branch exercise.

    No. Tiffin Item        Example Price
  ----- ---------------- ---------------
      1 Gujarati Thali               ₹80
      2 Punjabi Thali               ₹120
      3 Veg Pulao                    ₹90
      4 Dal Rice                     ₹70
      5 Chapati Sabji                ₹60

## Suggested Project Folder Structure

The following is a suggested way to organise the planning documents and
outputs from the five sessions. Keep the actual filenames consistent
with the files you create.

``` text
tiffin_planning/
│
├── README.md
├── tiffin_team_plan.txt
├── tiffin_layers.drawio
├── tiffin_order_flow.png
├── network_log.txt
├── tiffin_board.drawio
├── my_fork_notes.txt
└── lunch_menu.txt
```

The original infographic may be kept as
`TiffinTrail Order Flow Infographic.png` if you prefer to preserve its
supplied filename. The diagram source file and exported image are
separate deliverables.

## Files and Deliverables

Based on the five session notes, the expected outputs are:

  -----------------------------------------------------------------------
  Session                             Main Deliverables
  ----------------------------------- -----------------------------------
  Session 1 -- Welcome to the IT      `tiffin_team_plan.txt` with team
  World                               roles, emerging jobs, company
                                      comparison, and team tools

  Session 2 -- How Software Works     `tiffin_layers.drawio` with
                                      Architecture Layers, Platforms, and
                                      Order Flow pages; exported
                                      order-flow PNG

  Session 3 -- Internet & Networking  `network_log.txt` with DNS lookups,
  Basics                              DNS hierarchy, sample Network
                                      requests, and TiffinTrail network
                                      map

  Session 4 -- SDLC                   `tiffin_board.drawio` with Kanban
                                      Board, SDLC Map, Method Choice, and
                                      Scrum Team pages

  Session 5 -- Git & Version Control  `README.md`, five previous session
                                      files, five separate commits, fork
                                      notes, feature branch, merged pull
                                      request, and `lunch_menu.txt`
  -----------------------------------------------------------------------

### Final Submission Checklist

-   [ ] `tiffin_team_plan.txt`
-   [ ] `tiffin_layers.drawio`
-   [ ] TiffinTrail order-flow PNG export
-   [ ] `network_log.txt`
-   [ ] `tiffin_board.drawio`
-   [ ] `README.md`
-   [ ] Five separate Git commits
-   [ ] Public GitHub repository named `tiffin-planning`
-   [ ] Forked repository containing `my_fork_notes.txt`
-   [ ] `add-lunch-menu` branch pushed to GitHub
-   [ ] Pull request created and merged
-   [ ] `lunch_menu.txt` pulled into local `main`

## Future Improvements

Possible future features for a working version of TiffinTrail include:

-   Customer registration and login.
-   Daily and weekly meal menus.
-   Meal search and price filters.
-   Delivery address and delivery-slot management.
-   Order placement, order history, and order tracking.
-   Availability and stock management.
-   Payment-status tracking.
-   Email confirmation after an order is placed.
-   Meal ratings and customer feedback.
-   Kitchen/admin dashboard for managing menus and orders.

------------------------------------------------------------------------

## Learning Outcome

Through TiffinTrail, the session activities demonstrate how an app idea
can be planned from team responsibilities and architecture through
networking, SDLC, Agile teamwork, and GitHub collaboration. The project
provides a foundation for developing a complete tiffin-booking
application in a future implementation phase.
