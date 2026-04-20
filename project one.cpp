#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
void getTime(int& hour, int& minute, int& second);
void displayClocks(int hour, int minute, int second);
void addHour(int& hour);
void addMinute(int& minute, int& hour);
void addSecond(int& second, int& minute, int& hour);
int displayMenu();

int main() {
    int hour, minute, second;
    int choice;

    getTime(hour, minute, second);

    do {
        displayClocks(hour, minute, second);
        choice = displayMenu();

        switch (choice) {
        case 1:
            addHour(hour);
            break;
        case 2:
            addMinute(minute, hour);
            break;
        case 3:
            addSecond(second, minute, hour);
            break;
        }

    } while (choice != 4);

    return 0;
}

// Get initial time
void getTime(int& hour, int& minute, int& second) {
    cout << "Enter hour (0-23): ";
    cin >> hour;
    cout << "Enter minute (0-59): ";
    cin >> minute;
    cout << "Enter second (0-59): ";
    cin >> second;
}

// Display both clocks
void displayClocks(int hour, int minute, int second) {
    int displayHour = hour;
    string period = "AM";

    if (hour >= 12) {
        period = "PM";
    }
    if (hour > 12) {
        displayHour = hour - 12;
    }
    if (hour == 0) {
        displayHour = 12;
    }

    cout << "**************************\n";

    cout << "* 12-Hour Clock  "
        << setw(2) << setfill('0') << displayHour << ":"
        << setw(2) << minute << ":"
        << setw(2) << second << " " << period << " *\n";

    cout << "* 24-Hour Clock  "
        << setw(2) << hour << ":"
        << setw(2) << minute << ":"
        << setw(2) << second << "    *\n";

    cout << "**************************\n";
}

// Add hour
void addHour(int& hour) {
    hour++;
    if (hour >= 24) {
        hour = 0;
    }
}

// Add minute
void addMinute(int& minute, int& hour) {
    minute++;
    if (minute >= 60) {
        minute = 0;
        hour++;
        if (hour >= 24) {
            hour = 0;
        }
    }
}

// Add second
void addSecond(int& second, int& minute, int& hour) {
    second++;
    if (second >= 60) {
        second = 0;
        minute++;
        if (minute >= 60) {
            minute = 0;
            hour++;
            if (hour >= 24) {
                hour = 0;
            }
        }
    }
}

// Menu
int displayMenu() {
    int choice;

    cout << "\nMenu:\n";
    cout << "1 - Add Hour\n";
    cout << "2 - Add Minute\n";
    cout << "3 - Add Second\n";
    cout << "4 - Exit\n";
    cout << "Choose an option: ";
    cin >> choice;

    return choice;
}