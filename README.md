# 🎟️ Online Ticket Reservation System

![C++](https://img.shields.io/badge/C%2B%2B-17-blue)
![SQLite](https://img.shields.io/badge/Database-SQLite-green)
![Stripe](https://img.shields.io/badge/Payment-Stripe-purple)
![License](https://img.shields.io/badge/License-MIT-yellow)

A complete **web-based ticket reservation system** built with a **custom C++ backend**, featuring dynamic pricing, secure payment processing, and a multi-threaded HTTP server using socket programming.

---

## 📌 Features

- 🎫 **Event Browsing** – View events with date, venue, and pricing  
- 💡 **Dynamic Pricing** – Age-based ticket pricing using algorithms  
- 💳 **Secure Payment** – Stripe Checkout integration (test mode)  
- 🗄️ **Database Storage** – SQLite for users, events, and tickets  
- 📄 **Invoice & Tracking** – Unique ticket ID for each purchase  
- 🌐 **Custom HTTP Server** – Built using C++ sockets (no frameworks)  
- 📱 **Responsive UI** – HTML, CSS, JavaScript frontend  

---

## 🛠️ Technologies Used

| Technology | Purpose |
|------------|--------|
| C++17 | Backend logic & HTTP server |
| SQLite3 | Lightweight database |
| Stripe API | Payment processing |
| libcurl | API communication |
| HTML/CSS/JS | Frontend UI |
| Socket Programming | Custom web server |
| Make | Build automation |

---

## 🏗️ System Architecture
```
[Web Browser] <---> [C++ HTTP Server (sockets)] <---> [SQLite DB]
                          |
                          +---> [Stripe API (payment)]
```

## 📁 Project Structure

```
OnlineTicketSystem/
├── src/
│   ├── main.cpp              # Entry point – starts DB and HTTP server
│   ├── Database.cpp/h        # SQLite wrapper (CRUD operations)
│   ├── Event.cpp/h           # Event class with age‑based pricing
│   ├── User.cpp/h            # User class
│   ├── Ticket.cpp/h          # Ticket class
│   ├── Payment.cpp/h         # Stripe Checkout integration
│   └── HttpServer.cpp/h      # Multi‑threaded HTTP server (sockets)
├── web/
│   ├── index.html            # Main frontend page
│   ├── style.css             # Styling
│   └── script.js             # Client‑side logic (fetch, purchase)
├── database/
│   └── tickets.db            # SQLite database (auto‑created)
├── schema.sql                # Database schema (events, users, tickets)
└── Makefile                  # Build instructions

```

---

## 🚀 Setup Instructions

### 📌 Prerequisites

- C++17 Compiler (g++ / clang++)
- SQLite3
- libcurl
- Make

### 🔧 Install Dependencies (Ubuntu)

```bash
sudo apt update
sudo apt install g++ sqlite3 libsqlite3-dev libcurl4-openssl-dev make

