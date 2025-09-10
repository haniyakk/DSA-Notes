#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct passenger {
    string name, destination, source, flightNum;
    int tickNo;
};

vector<passenger> maxHeap;
vector<passenger> minHeap;

// Insert into maxHeap based on tickNo
void insertMax(passenger val, vector<passenger>& vec) {
    int index = vec.size();
    vec.push_back(val);
    while (index > 0) {
        int parent = (index - 1) / 2;
        if (vec[parent].tickNo < vec[index].tickNo) {
            swap(vec[parent], vec[index]);
            index = parent;
        }
        else {
            return;
        }
    }
}

// Insert into minHeap based on tickNo
void insertMin(passenger val, vector<passenger>& vec) {
    int index = vec.size();
    vec.push_back(val);
    while (index > 0) {
        int parent = (index - 1) / 2;
        if (vec[parent].tickNo > vec[index].tickNo) {
            swap(vec[parent], vec[index]);
            index = parent;
        }
        else {
            return;
        }
    }
}

// Heapify down for minHeap from index i
void heapifyMin(int i, vector<passenger>& vec) {
    int n = vec.size();
    int smallest = i;

    while (true) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && vec[left].tickNo < vec[smallest].tickNo)
            smallest = left;
        if (right < n && vec[right].tickNo < vec[smallest].tickNo)
            smallest = right;

        if (smallest != i) {
            swap(vec[i], vec[smallest]);
            i = smallest;
        }
        else {
            break;
        }
    }
}

// Board (delete) the passenger with highest priority (lowest tickNo) from minHeap
void boardPass(vector<passenger>& vec) {
    if (vec.size() == 0) {
        cout << "Sorry, but there are no passengers to be boarded." << endl;
        return;
    }
    cout << "Passenger: " << vec[0].name << " with ticket number: " << vec[0].tickNo << " has been boarded." << endl;
    vec[0] = vec.back();
    vec.pop_back();
    if (!vec.empty()) {
        heapifyMin(0, vec);
    }
}

// Heap sort to print passengers from highest to lowest priority
// We will create a copy to avoid destroying the original heap
void displayDetails() {
    if (minHeap.empty()) {
        cout << "No passengers to display." << endl;
        return;
    }

    // Create a copy of minHeap to sort without breaking original heap
    vector<passenger> copyHeap = minHeap;
    int size = copyHeap.size();

    // Heap sort using heapifyMin
    for (int i = size - 1; i >= 1; i--) {
        swap(copyHeap[0], copyHeap[i]);
        // call heapifyMin on reduced heap size
        int j = 0, n = i;
        while (true) {
            int left = 2 * j + 1;
            int right = 2 * j + 2;
            int smallest = j;

            if (left < n && copyHeap[left].tickNo < copyHeap[smallest].tickNo)
                smallest = left;
            if (right < n && copyHeap[right].tickNo < copyHeap[smallest].tickNo)
                smallest = right;

            if (smallest != j) {
                swap(copyHeap[j], copyHeap[smallest]);
                j = smallest;
            }
            else {
                break;
            }
        }
    }

    cout << "The list of all of your passengers from highest to lowest preference is: " << endl;
    for (int i = size - 1; i >= 0; i--) {
        cout << "Ticket number: " << copyHeap[i].tickNo << endl;
        cout << " Passenger name: " << copyHeap[i].name << " Source Location: " << copyHeap[i].source
            << " Destination: " << copyHeap[i].destination << " Flight Number: " << copyHeap[i].flightNum << endl;
    }
}

// Search passenger by ticket number
void searchPass(int toSearchTick) {
    for (int i = 0; i < minHeap.size(); i++) {
        if (minHeap[i].tickNo == toSearchTick) {
            cout << "Passenger found!" << endl;
            cout << "Ticket number: " << minHeap[i].tickNo << endl;
            cout << " Passenger name: " << minHeap[i].name << " Source Location: " << minHeap[i].source
                << " Destination: " << minHeap[i].destination << " Flight Number: " << minHeap[i].flightNum << endl;
            return;
        }
    }
    cout << "Passenger with ticket number " << toSearchTick << " not found." << endl;
}

// Print passenger who will be served first and last
void serveFirstLast() {
    if (minHeap.empty() || maxHeap.empty()) {
        cout << "No passengers to show." << endl;
        return;
    }
    cout << "The passenger who will be served first is: " << minHeap[0].name << endl;
    cout << "Ticket number: " << minHeap[0].tickNo << " Source Location: " << minHeap[0].source
        << " Destination: " << minHeap[0].destination << " Flight Number: " << minHeap[0].flightNum << endl;

    cout << "The passenger who will be served at last is: " << maxHeap[0].name << endl;
    cout << "Ticket number: " << maxHeap[0].tickNo << " Source Location: " << maxHeap[0].source
        << " Destination: " << maxHeap[0].destination << " Flight Number: " << maxHeap[0].flightNum << endl;
}

int main() {
    int menu;
    bool run = true;
    do {
        cout << "\t\t\tWELCOME TO OUR TICKETING SYSTEM." << endl;
        cout << "1. Add Passenger\n2. Board A Passenger\n3. Search A Passenger\n4. Display All Passengers\n5. Check the last and first served passenger\n6. Exit" << endl;
        cout << "Enter your selected menu option: ";
        cin >> menu;
        cin.ignore();

        switch (menu) {
        case 1: {
            string n, flight, source, dest;
            int tickN;
            cout << "Enter passenger's name: ";
            getline(cin, n);
            cout << "Enter passenger's flight number: ";
            getline(cin, flight);
            cout << "Enter passenger's source location: ";
            getline(cin, source);
            cout << "Enter passenger's destination: ";
            getline(cin, dest);
            cout << "Enter passenger's ticket number: ";
            cin >> tickN;
            cin.ignore();

            passenger p;
            p.destination = dest;
            p.flightNum = flight;
            p.name = n;
            p.source = source;
            p.tickNo = tickN;
            insertMin(p, minHeap);
            insertMax(p, maxHeap);
            break;
        }
        case 2: {
            boardPass(minHeap);
            break;
        }
        case 3: {
            int toSearch;
            cout << "Enter the ticket number of the passenger you want to search: ";
            cin >> toSearch;
            cin.ignore();
            searchPass(toSearch);
            break;
        }
        case 4: {
            displayDetails();
            break;
        }
        case 5: {
            serveFirstLast();
            break;
        }
        case 6: {
            run = false;
            break;
        }
        default:
            cout << "Invalid menu option." << endl;
        }
    } while (run);

    return 0;
}
