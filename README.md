# Employee Training Attendance Tracker

## Project Overview

The **Employee Training Attendance Tracker** is a console-based C++ application developed for the Human Resource (HR) domain. It helps organizations maintain employee training attendance records, track participation in different training sessions, and generate attendance summaries.

The system stores attendance records in a text file (`training.txt`) and retrieves them whenever the program runs.

## Project Objectives

- Maintain employee training attendance records.
- Store employee ID, employee name, training session, and attendance status.
- Save attendance records permanently using file handling.
- Generate employee-wise and session-wise attendance summaries.
- Calculate attended sessions, missed sessions, and attendance percentages.
- Identify employees with attendance below 75%.

## Features

1. **Add Attendance:** Enter employee details and training attendance.
2. **File Handling:** Append records to `training.txt` and read saved records.
3. **Employee-wise Summary:** View an individual employee's attendance statistics.
4. **Session-wise Summary:** View attendance statistics for a particular training session.
5. **Attendance Shortage List:** Identify employees having less than 75% attendance.
6. **Display All Records:** View all stored attendance records.
7. **Menu-driven Interface:** Perform operations through a simple console menu.

## Technologies Used

- Programming Language: C++
- Compiler: GCC / MinGW
- IDE: Visual Studio Code
- File Storage: Text File (`training.txt`)

## OOP Concepts Used

| Concept | Implementation |
|---|---|
| Structure | AttendanceRecord |
| Classes | Employee, Training, Attendance |
| Objects | emp, train, att |
| Array of Objects | Attendance records array |
| Constructors | Initialize class objects |
| Encapsulation | Private data members |
| Function Overloading | summary(int) and summary(string) |
| File Handling | ifstream, ofstream |
| Control Statements | if-else, switch, loops |

## Project Structure

```text
Employee-Training-Attendance-Tracker/
│
├── main.cpp
├── training.txt
└── README.md
```xc xzczśāḍ

## Attendance Calculation

The system calculates attendance percentage using the following formula:

**Attendance Percentage = (Attended Sessions / Total Sessions) × 100**

Example:

- Total Sessions: 5
- Attended Sessions: 4
- Missed Sessions: 1
- Attendance Percentage: 80%

Employees having less than 75% attendance are displayed in the shortage list.

## File Handling

The application uses `training.txt` to store attendance records permanently.

Each record is stored in the following format:

```text
EmployeeID|EmployeeName|SessionName|Status
```

Example:

```text
101|Rahul|C++|P
101|Rahul|Python|A
102|Aman|C++|P
```

- `P` = Present
- `A` = Absent

## Three-Day Development Plan

### Day 1 – Basic Structure and OOP
- Created AttendanceRecord structure.
- Implemented Employee and Training classes.
- Created Attendance class.
- Implemented attendance entry.
- Used an array of objects to store records.
- Added functionality to display attendance records.

### Day 2 – File Handling and Function Overloading
- Implemented file writing using `ofstream`.
- Implemented file reading using `ifstream`.
- Added employee-wise attendance summary.
- Added session-wise attendance summary.
- Implemented function overloading.

### Day 3 – Final Features and Testing
- Implemented attendance shortage list.
- Added complete menu-driven functionality.
- Tested attendance calculations.
- Performed final debugging and testing.

## Future Enhancements

- Search employees by ID.
- Update and delete attendance records.
- Generate attendance reports.
- Add an administrator login system.
- Develop a graphical user interface.
- Integrate a database for larger organizations.

## Conclusion

The Employee Training Attendance Tracker demonstrates the practical implementation of fundamental C++ programming and OOP concepts in a real-world HR management scenario.

It provides a simple and organized way to manage employee training attendance, calculate participation percentages, and identify attendance shortages.

---

**Project Domain:** Human Resource Management (HR)

**Project Type:** Console-Based Application

**Language:** C++