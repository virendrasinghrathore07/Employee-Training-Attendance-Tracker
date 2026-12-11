
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

struct AttendanceRecord {
    int employeeID;
    string employeeName;
    string sessionName;
    char status;
};

class Employee {
public:
    int id;
    string name;

    Employee(int id, string name) {
        this->id = id;
        this->name = name;
    }
};

class Training {
public:
    string sessionName;

    Training(string sessionName) {
        this->sessionName = sessionName;
    }
};

class Attendance {
private:
    AttendanceRecord records[1000];
    int count;

public:

    Attendance() {
        count = 0;
    }

    // Add attendance and save to file
    void addAttendance() {

        if (count >= 1000) {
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

        Employee emp(id, name);
        Training train(session);

        ofstream fout("training.txt", ios::app);

        if (!fout) {
            cout << "File opening error!\n";
            return;
        }

        fout << emp.id << "|"
             << emp.name << "|"
             << train.sessionName << "|"
             << status << endl;

        fout.close();

        records[count].employeeID = emp.id;
        records[count].employeeName = emp.name;
        records[count].sessionName = train.sessionName;
        records[count].status = status;

        count++;

        cout << "\nAttendance saved successfully!\n";
    }

    // Read records from file
    void loadFile() {

        ifstream fin("training.txt");

        if (!fin) {
            cout << "No previous records found.\n";
            return;
        }

        string line;

        while (getline(fin, line)) {

            if (count >= 1000)
                break;

            stringstream ss(line);

            string id, name, session, status;

            if (getline(ss, id, '|') &&
                getline(ss, name, '|') &&
                getline(ss, session, '|') &&
                getline(ss, status)) {

                records[count].employeeID = stoi(id);
                records[count].employeeName = name;
                records[count].sessionName = session;
                records[count].status = status[0];

                count++;
            }
        }

        fin.close();

        cout << "\nFile loaded successfully!\n";
    }

    // Employee-wise summary
    void summary(int employeeID) {

        int attended = 0;
        int missed = 0;
        int total = 0;
        string name;

        for (int i = 0; i < count; i++) {

            if (records[i].employeeID == employeeID) {

                name = records[i].employeeName;
                total++;

                if (records[i].status == 'P')
                    attended++;
                else
                    missed++;
            }
        }

        if (total == 0) {
            cout << "Employee not found!\n";
            return;
        }

        double percentage = attended * 100.0 / total;

        cout << "\n===== EMPLOYEE SUMMARY =====\n";
        cout << "Employee ID: " << employeeID << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Total Sessions: " << total << endl;
        cout << "Attended: " << attended << endl;
        cout << "Missed: " << missed << endl;
        cout << "Attendance: " << percentage << "%\n";
    }

    // Session-wise summary (Overloaded function)
    void summary(string sessionName) {

        int attended = 0;
        int missed = 0;
        int total = 0;

        for (int i = 0; i < count; i++) {

            if (records[i].sessionName == sessionName) {

                total++;

                if (records[i].status == 'P')
                    attended++;
                else
                    missed++;
            }
        }

        if (total == 0) {
            cout << "Session not found!\n";
            return;
        }

        double percentage = attended * 100.0 / total;

        cout << "\n===== SESSION SUMMARY =====\n";
        cout << "Session: " << sessionName << endl;
        cout << "Total Records: " << total << endl;
        cout << "Attended: " << attended << endl;
        cout << "Missed: " << missed << endl;
        cout << "Attendance: " << percentage << "%\n";
    }

// Attendance shortage list
void shortageList() {

    cout << "\n===== ATTENDANCE SHORTAGE LIST =====\n";

    bool found = false;

    for (int i = 0; i < count; i++) {

        // Check if employee is already processed
        bool alreadyChecked = false;

        for (int j = 0; j < i; j++) {

            if (records[i].employeeID ==
                records[j].employeeID) {

                alreadyChecked = true;
                break;
            }
        }

        if (alreadyChecked)
            continue;

        int attended = 0;
        int total = 0;

        // Calculate employee attendance
        for (int j = 0; j < count; j++) {

            if (records[i].employeeID ==
                records[j].employeeID) {

                total++;

                if (records[j].status == 'P')
                    attended++;
            }
        }

        double percentage = attended * 100.0 / total;

        // Check shortage
        if (percentage < 75) {

            found = true;

            cout << "\nEmployee ID: "
                 << records[i].employeeID;

            cout << "\nEmployee Name: "
                 << records[i].employeeName;

            cout << "\nAttendance: "
                 << percentage << "%";

            cout << "\n----------------------\n";
        }
    }

    if (!found) {
        cout << "No employee below 75% attendance.\n";
    }
}

    void displayAll() {

        cout << "\n===== ALL RECORDS =====\n";

        for (int i = 0; i < count; i++) {

            cout << "\nEmployee ID: "
                 << records[i].employeeID;

            cout << "\nName: "
                 << records[i].employeeName;

            cout << "\nSession: "
                 << records[i].sessionName;

            cout << "\nStatus: "
                 << records[i].status;

            cout << "\n--------------------\n";
        }

        if (count == 0)
            cout << "No records available!\n";
    }
};

int main() {

    Attendance att;

    att.loadFile();

    int choice;

    do {

        cout << "\n===== EMPLOYEE TRAINING ATTENDANCE TRACKER =====\n";

        cout << "1. Add Attendance\n";
        cout << "2. Employee Summary\n";
        cout << "3. Session Summary\n";
        cout << "4. Attendance Shortage List\n";
        cout << "5. Display All Records\n";
        cout << "0. Exit\n";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                att.addAttendance();
                break;

            case 2: {
                int id;

                cout << "Enter Employee ID: ";
                cin >> id;

                att.summary(id);
                break;
            }

            case 3: {
                string session;

                cin.ignore();

                cout << "Enter Session Name: ";
                getline(cin, session);

                att.summary(session);
                break;
            }

            case 4:
                att.shortageList();
                break;

            case 5:
                att.displayAll();
                break;

            case 0:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
