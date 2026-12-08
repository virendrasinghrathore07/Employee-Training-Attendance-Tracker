
#include <iostream>
#include <string>
using namespace std;

// Structure for attendance
struct AttendanceRecord {
    int employeeID;
    string employeeName;
    string sessionName;
    char status;
};

// Employee class
class Employee {
public:
    int id;
    string name;

    Employee(int id, string name) {
        this->id = id;
        this->name = name;
    }
};

// Training class
class Training {
public:
    string sessionName;

    Training(string sessionName) {
        this->sessionName = sessionName;
    }
};

// Main Attendance class
class Attendance {
private:
    AttendanceRecord records[100];
    int count;

public:

    Attendance() {
        count = 0;
    }

    // Add attendance record
    void addAttendance() {

        if (count >= 100) {
            cout << "Record limit reached!\n";
            return;
        }

        int id;
        string name, session;
        char status;

        cout << "\nEnter Employee ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Employee Name: ";
        getline(cin, name);

        cout << "Enter Training Session: ";
        getline(cin, session);

        cout << "Enter Status (P/A): ";
        cin >> status;

        if (status >= 'a' && status <= 'z') {
            status = status - 32;
        }

        if (status != 'P' && status != 'A') {
            cout << "Invalid Status!\n";
            return;
        }

        // Creating objects
        Employee emp(id, name);
        Training train(session);

        // Storing data in array
        records[count].employeeID = emp.id;
        records[count].employeeName = emp.name;
        records[count].sessionName = train.sessionName;
        records[count].status = status;

        count++;

        cout << "\nAttendance added successfully!\n";
    }

    // Display all records
    void displayAll() {

        cout << "\n===== ATTENDANCE RECORDS =====\n";

        if (count == 0) {
            cout << "No records available!\n";
            return;
        }

        for (int i = 0; i < count; i++) {

            cout << "\nEmployee ID: "
                 << records[i].employeeID;

            cout << "\nEmployee Name: "
                 << records[i].employeeName;

            cout << "\nTraining Session: "
                 << records[i].sessionName;

            cout << "\nStatus: "
                 << (records[i].status == 'P'
                     ? "Present" : "Absent");

            cout << "\n----------------------\n";
        }
    }
};

int main() {

    Attendance att;

    int choice;

    do {

        cout << "\n===== EMPLOYEE TRAINING ATTENDANCE TRACKER =====\n";
        cout << "1. Add Attendance\n";
        cout << "2. Display All Records\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                att.addAttendance();
                break;

            case 2:
                att.displayAll();
                break;

            case 0:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
