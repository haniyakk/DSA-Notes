/*#include <iostream>
#include <sstream>
#include <iomanip>
#include <ctime>
#include <chrono>
#include <vector>

using namespace std;

struct task {
    string deadline;
    string content;
};

vector<task> current;
vector<task> revival;

// Function to check if the entered date and time is valid
bool isValidDateTime(int year, int month, int day, int hour, int minute, int second) {
    tm tempTime = {};
    tempTime.tm_year = year - 1900;
    tempTime.tm_mon = month - 1;
    tempTime.tm_mday = day;
    tempTime.tm_hour = hour;
    tempTime.tm_min = minute;
    tempTime.tm_sec = second;

    time_t raw = mktime(&tempTime);
    // if mktime adjusted any field, the input was invalid
    return (tempTime.tm_year == year - 1900 &&
        tempTime.tm_mon == month - 1 &&
        tempTime.tm_mday == day &&
        tempTime.tm_hour == hour &&
        tempTime.tm_min == minute &&
        tempTime.tm_sec == second);
}

// Safely convert time_t to default ctime string
string formatTime(time_t t) {
    char buffer[26];
    errno_t err = ctime_s(buffer, sizeof(buffer), &t);
    if (err != 0) {
        return "Failed to format time.";
    }
    return string(buffer); // includes trailing '\n'
}

// Custom format "YYYY-MM-DD HH:MM:SS"
string customFormatTime(time_t t) {
    char buffer[100];
    tm localTime;
    localtime_s(&localTime, &t);
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", &localTime);
    return string(buffer);
}

// NEW: Parse a "YYYY-MM-DD HH:MM:SS" string back into time_t
time_t parseTime(const string& s) {
    tm tm = {};
    istringstream ss(s);
    ss >> get_time(&tm, "%Y-%m-%d %H:%M:%S");
    if (ss.fail()) {
        // parsing failed
        return (time_t)-1;
    }
    // Treat parsed tm as local time and normalize
    return mktime(&tm);
}

int main() {
    int year, month, day, hour, minute, second;

    // Step 1: Get user input
    cout << "Enter a date and time:\n";
    cout << "Year: ";         cin >> year;
    cout << "Month (1-12): "; cin >> month;
    cout << "Day (1-31): ";   cin >> day;
    cout << "Hour (0-23): ";  cin >> hour;
    cout << "Minute (0-59): "; cin >> minute;
    cout << "Second (0-59): "; cin >> second;

    // Step 2: Validate the input
    if (!isValidDateTime(year, month, day, hour, minute, second)) {
        cout << "\nInvalid date or time entered.\n";
        return 1;
    }

    // Step 3: Convert user input to time_t
    tm userTime = {};
    userTime.tm_year = year - 1900;
    userTime.tm_mon = month - 1;
    userTime.tm_mday = day;
    userTime.tm_hour = hour;
    userTime.tm_min = minute;
    userTime.tm_sec = second;

    time_t userTimestamp = mktime(&userTime);
    if (userTimestamp == -1) {
        cout << "\nFailed to convert user time.\n";
        return 1;
    }

    // Step 4: Get current system time
    time_t systemTimestamp = time(nullptr);

    // Step 5: Display both timestamps
    cout << "\nUser entered time:    " << formatTime(userTimestamp);
    cout << "Current system time:  " << formatTime(systemTimestamp);
    task t;
    // Step 6: Show custom-formatted string
    string customStr = customFormatTime(userTimestamp);
    t.deadline = customStr;
    cout << "\nCustom formatted user time: " << customStr << "\n";
    string cont;
    cout << "enter task content: ";
    cin.ignore();
    getline(cin, cont);
    t.content = cont;
    current.push_back(t);
    // Step 7: Parse that string back into time_t
    time_t parsed = parseTime(t.deadline);
    if (parsed == (time_t)-1) {
        cout << "Parsing failed.\n";
    }
    else {
        cout << "Parsed back to time_t: " << formatTime(parsed);
    }
    if (parsed == systemTimestamp) {
        revival.push_back(t);
        for (int i = 0; i < current.size(); ++i) {
            if (current[i].deadline == t.deadline && current[i].content == t.content) {
                current.erase(current.begin() + i);
                break; // Only remove the first match, then exit
            }
        }
    }
    cout << "\n--- Revival Tasks ---\n";
    if (revival.empty()) {
        cout << "No tasks in revival.\n";
    }
    else {
        for (int i = 0; i < revival.size(); ++i) {
            cout << "Task " << i + 1 << ":\n";
            cout << "  Deadline: " << revival[i].deadline << "\n";
            cout << "  Content:  " << revival[i].content << "\n";
        }
    }

    system("pause");
    return 0;
}

*/