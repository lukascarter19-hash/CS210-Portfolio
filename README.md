Project Overview:
This project is a C++ clock application that allows a user to input a starting time and then interact with that time through 
a menu system. The program displays both a 12-hour clock (with AM/PM) and a 24-hour clock simultaneously, updating in real time 
as the user modifies the time.

The goal of this program is to demonstrate core programming concepts such as:

Functions
User input/output
Control structures (loops and conditionals)
Data formatting using the standard library


How the Program Works:
The user is prompted to enter:
Hour (0–23)
Minute (0–59)
Second (0–59)
The program displays:
A 12-hour format clock
A 24-hour format clock
A menu allows the user to:
Add one hour
Add one minute
Add one second
Exit the program
Time updates correctly with rollover:
Seconds → Minutes
Minutes → Hours
Hours reset after 24

Key Features:

Dual clock display (12-hour and 24-hour)
Proper time formatting with leading zeros
Automatic time rollover handling
Menu-driven user interaction
Modular design using multiple functions


Skills Demonstrated:

This project highlights several important programming skills:

Writing and using functions (getTime, displayClocks, etc.)
Passing variables by reference
Input validation concepts
Formatting output using <iomanip>
Logical problem-solving and debugging


Code Structure:

The program is organized into the following functions:

getTime() – Collects user input for time
displayClocks() – Displays both clock formats
addHour() – Increments hour with rollover
addMinute() – Increments minute and updates hour if needed
addSecond() – Increments second and updates minute/hour if needed
displayMenu() – Displays menu and returns user choice

This modular structure improves readability and maintainability.


Areas for Improvement:

While the program functions correctly, potential improvements include:

Adding input validation to prevent invalid entries
Enhancing the user interface for better readability
Allowing continuous real-time ticking instead of manual updates
Further modularizing for scalability


How to Run

Compile the program using a C++ compiler:

g++ project_one.cpp -o clock

Run the program:

./clock
Follow the on-screen prompts.


Author:

Created as part of the CS 210 course at Southern New Hampshire University (SNHU).


Source Code

Main file included in this repository:
Project one.cpp

# CS 250 Portfolio Reflection

## How do I interpret user needs and implement them into a program?

I interpret user needs by gathering requirements and creating user stories. User stories help me understand software from the user's perspective and break larger requirements into manageable tasks. This helps ensure the final product provides value to the customer and meets their expectations.

## How do I approach developing programs? What Agile processes do I hope to incorporate into my future development work?

I approach software development using Agile principles. Throughout this course, I learned the importance of sprint planning, maintaining a product backlog, conducting sprint reviews, and participating in retrospectives. In the future, I plan to continue using user stories, iterative development, and regular feedback to improve software quality and better meet user needs.

## What does it mean to be a good team member in software development?

Being a good team member means communicating effectively, collaborating with others, and being willing to accept and provide constructive feedback. It also means being dependable, completing assigned work, and supporting the team's goals. Strong teamwork helps ensure successful project outcomes and continuous improvement.
