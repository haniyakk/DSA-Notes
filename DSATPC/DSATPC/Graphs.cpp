/*//USING AN UNDIRECTED GRAPH
#include<iostream>
#include<vector> //we have to remove this 
#include<unordered_map>
#define maxSeats 8
using namespace std;
//structure for user? or for ride? for both?
struct ride {
	bool isAvail;
	int seatAvai;
	string destination;
	ride() {
		isAvail = false;
	}
};

int noOfRides;
struct location {
	string nameL;
	int fare; 
};
struct user {
	int id;
	double amount;
};
vector<ride> rides;
vector<user>users;

int noOfUsers = 0;
using namespace std;
class graph {
public:
	unordered_map<string, vector<string> > adj;
	void addEdge(string u, string v, bool direction) {
		//direction = 0 -> undirected if >=1 then obv directed
		//inserting in a way that the edge holds the correct "direction"
		//if 1 -- 0 1 holds 0  and 0 holds 1 but if 
		// 1 --> 0 then in the adj list only 1 holds 0, 0 doesn't hold 1 
		adj[u].push_back(v);
		if (direction == 0) {
			adj[v].push_back(u);
		}
	}
	void printList() {
		int count = 0;
		for (auto& i : adj) {
			cout <<count++<<" " << i.first << " ->   ";
			for (auto& j : i.second) {
				cout << j << ", ";
			}
			cout << endl;
		}
	}
	//for now i'm just codin in the main funciton then i'll shift them here
	int displayMenu() {
		int choice;
		while (true) {
			cout << "\n---Menu Options---\n";
			cout << "1. Book a ride\n";
			cout << "2. Display all rides\n";
			cout << "3. Exit\n";
			cout << "Enter choice: ";
			cin >> choice;
			cin.ignore();
			switch (choice) {
			case 1:
				bookAride();
				break;

			case 2:
				displayPriRides();
				displayOnTheGoRide();
				break;

			case 3:
				cout << "Exiting app...\n";
				return 0;

			default:
				cout << "Invalid choice. Please try again.\n";
			}
		}
	}
	int searchSameRide(int dest) {
		for (int i = 0;i < rides.size();i++) {
			if (locations[dest].nameL == rides[i].destination && rides[i].isAvail == true && rides[i].seatAvai != 0) {
				return i;
			}
		}
		return -1;
	}
	void bookAride() {
		ride r;
		bool onTheGo;
		int pickUpNo, destNo;
		int noOfPass = 0, opt, otg;
		float fare;		cout << "Please enter your pick-up location (0-19): ";
		cin >> pickUpNo;
		cin.ignore();
		if (pickUpNo < 0 || pickUpNo >= locations.size()) {
			cout << "Invalid pick-up location!\n";
			return;
		}
		cout << "Please enter your destination (0-19): ";
		cin >> destNo;
		cin.ignore();
		if (destNo < 0 || destNo >= locations.size()) {
			cout << "Invalid destination!\n";
			return;
		}
		cin.ignore();
		cout << "Enter number of passengers (1-8): ";
		cin >> noOfPass;
		r.destination = locations[destNo].nameL;
		r.seatAvai = maxSeats - noOfPass;
		noOfRides++;
		int x = searchSameRide(destNo);
		if (x != -1) {
			string choice;
			cout << "Do you want to go for on-the-go booking system to get discount? ";
			cout << "Please enter yes or no according to your choice: ";
			cin >> choice;
			if (choice == "yes") {
				r.isAvail = true;
				rides.push_back(r);
				onTheGoRide(destNo, pickUpNo, x);
			}
		}
		//if the ride if new meaning it has just been booked for the first time then ask user if they wanna make it public or keeep it private? 
		if (maxSeats - r.seatAvai==noOfPass) {
			string deci;
			cout << "Do you want to make your ride available for other users as well? " << endl;
			cout << "Please enter yes or no according to your choice: ";
			cin >> deci;
			if (deci == "yes")
				r.isAvail = true;
				rides.push_back(r);
			//else it has been set it false by default
		}
		//if the user is in the same area by default the fare is 50 because that is the least amount you have to pay realistically as well
		if (pickUpNo == 0) {
			fare = locations[destNo].fare;
		}
		else if (pickUpNo != 0) {
			//fare = abs(locations[destNo].fare - 50 * pickUpNo);
			//if fare general for all meaning doesn't matter how many passengers fare remains same then
			//fare = abs(locations[destNo].fare - locations[pickUpNo].fare);
			//if fare per person/customer calculation then this
			fare = abs(locations[destNo].fare - locations[pickUpNo].fare) * noOfPass;
		}
		if (destNo == pickUpNo) {
			fare = 50 * noOfPass;
		}
		cout << "The fare from your pick up point would be: " << fare << endl;
		user u;
		u.amount = fare;
		u.id = noOfUsers++;
		users.push_back(u);

	}
	void displayPriRides() {
		//only prt the private rides
		cout << "The private rides: " << endl;
		for (int i = 0;i < rides.size();i++) {
			if (rides[i].isAvail == false) {
				cout << "destination: " << rides[i].destination << " seats available right now: " << rides[i].seatAvai;
				cout << " is the ride available: false" << endl;
			}
		}
		cout << endl;
	}
	void displayOnTheGoRide(){
		//only prit the public rides
		cout << "The public rides: " << endl;
		for (int i = 0;i < rides.size();i++) {
			if (rides[i].isAvail == true) {
				cout << "destination: " << rides[i].destination << " seats available right now: " << rides[i].seatAvai;
				cout << " is the ride available: true" << endl;
			}
		}
		cout << endl;
	}
	void onTheGoRide(int dest, int pick, int y) {
		int noOfPass;
		double fare;
		cout << "Enter number of passengers (1-8): ";
		cin >> noOfPass;
		rides[y].seatAvai = rides[y].seatAvai - noOfPass;
		//if the user is in the same area by default the fare is 50 because that is the least amount you have to pay realistically as well
		if (pick == 0) {
			fare = locations[dest].fare;
		}
		else if (pick != 0) {
			//fare = abs(locations[destNo].fare - 50 * pickUpNo);
			//if fare general for all meaning doesn't matter how many passengers fare remains same then
			//fare = abs(locations[destNo].fare - locations[pickUpNo].fare);
			//if fare per person/customer calculation then this
			fare = abs(locations[dest].fare - locations[pick].fare) * noOfPass;
		}
		if (dest == pick) {
			fare = 50 * noOfPass;
		}
		cout << "The fare from your pick up point would be: " << fare << endl;
		user u;
		u.amount = fare;
		u.id = noOfUsers++;
	}
	vector<location> locations = { {"New Karachi", 50},
		{"Bufferzone", 100}, {"Al-Noor Society", 150},
		{"Ancholi", 200}, {"Lucky One Mall", 250},
		{"Gulshan-E-Iqbal", 300}, {"NIPA chowrangi", 350},
		{"Gullistan-e-Johar", 400}, {"Millenium Mall", 450},
		{"Navy Housing Society", 500}, {"Bahria University",
		550}, {"Time Medico", 600}, {"Aga Khan University",
		650}, {"Liaquat National Hospital", 700},
		{"National Stadium", 750}, {"Midciti Hospital", 800},
		{"Mashriq Centre", 850}, {"Expo Centre", 900},
		{"NUST university", 950}, {"PAF Museum", 1000} };
};
int main() {
	//yeah prob solved
	string id, des;
	int n, m;
	int pickUpNo, destNo;
	cout << "\t\t\t\t\tWELCOME TO WHIZZ-CAB" << endl;
	cout << "\t\t\t\t\t____________________" << endl;

	graph g;
	m = 19;
	for (int i = 0; i < m; i++) {
		string u = g.locations[i].nameL, v = g.locations[i + 1].nameL;
		//right now we are making undirected graph
		g.addEdge(u, v, 0);
	}
	g.printList();
	g.displayMenu();
	system("pause");
	return 0;

}
*/