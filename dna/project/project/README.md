YIBSBSS Library Management System
Video Demo:  https://www.youtube.com/watch?v=kUxmXbXnDOY
A full-stack web application developed as a CS50 Final Project to digitize and modernize the library operations of Yabello Ifa Boru Special Boarding Secondary School.

📖 Project Overview

The YIBSBSC Library Management System is a web-based platform designed to replace manual library record-keeping with an efficient, secure, and scalable digital solution.

Many school libraries rely on paper-based tracking systems, which can lead to lost records, delayed processing, and inefficient communication between students and librarians. This system addresses those challenges by introducing structured role-based access, automated request handling, and integrated communication tools.

Although developed as a CS50 final project, this system is built with real-world deployment in mind and is intended for future implementation at YIBSBSC.

🚀 Core Features
🔐 Role-Based Access Control

The system includes two distinct user roles:

Admin (Librarian)

Student Users

Each role has clearly defined permissions to ensure security and workflow efficiency.

👨‍💼 Admin Functionalities

Add, edit, and delete books

Manage book availability status

Approve or reject:

Book issue requests

Return requests

Renewal requests

View and manage registered users

Send direct messages to students within the platform

Review and evaluate student book recommendations

Monitor all system transactions

The admin dashboard centralizes all operational control in a structured and intuitive interface.

🎓 Student Functionalities

Secure registration and login

Search and browse available books

Submit requests to:

Borrow books

Renew borrowed books

Return books

Track borrowing history

Receive system messages from the librarian

Recommend new books to be added to the library collection

This design promotes accountability, engagement, and improved access to academic resources.

🛠 Technology Stack
Frontend

HTML5

CSS3

Bootstrap (Responsive UI framework)

JavaScript

Backend

PHP (via XAMPP local server)

MySQL Database

Server Environment

Apache (XAMPP)

MySQL (phpMyAdmin)

The application runs locally using XAMPP and connects securely to a MySQL relational database.

🏗 System Architecture

The system follows a standard client-server architecture:

Users interact with the frontend interface.

Requests are sent to the Apache server (XAMPP).

Server-side scripts process the logic.

Data is retrieved from or stored in the MySQL database.

Processed responses are returned to the user interface.

This separation between presentation, logic, and data ensures maintainability and scalability.

🗄 Database Design

The MySQL database is structured with multiple relational tables, including:

users

books

issue_requests

return_requests

renewal_requests

messages

book_recommendations

Primary and foreign keys maintain relational integrity and ensure accurate tracking of transactions and communication within the system.

⚙️ Installation & Setup

To run the project locally:

Install XAMPP.

Start Apache and MySQL from the XAMPP Control Panel.

Move the project folder into the htdocs directory.

Open phpMyAdmin.

Create a new database.

Import the provided .sql file into the database.

Configure database connection settings if necessary.

Navigate to:

http://localhost/project-folder-name

The application should now run locally in your browser.

🔄 Usage Workflow
Admin Workflow

Log in as Admin.

Manage books and system records.

Review and process borrowing-related requests.

Communicate directly with students.

Maintain system integrity and database accuracy.

Student Workflow

Register or log in.

Search and browse available books.

Submit borrowing-related requests.

Track request status.

Receive updates and messages from the librarian.

Recommend books for future inclusion.

🌍 Real-World Vision

This project was built not only to satisfy academic requirements but also to serve as a foundation for real-world implementation.

Future development goals include:

Online deployment for remote access

Email notification integration

Barcode-based book tracking

Data analytics dashboard

Multi-library scalability

The long-term objective is to transform the school’s traditional library system into a modern digital infrastructure that enhances efficiency and promotes a stronger reading culture.

👨‍💻 Author

Sarda Kedir
CS50 Final Project
Aspiring Computer Science & AI Student
