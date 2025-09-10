/*#include<iostream>
using namespace std;
struct Node {
	string month;
	float price;
	int	amount;
	Node* next;
	Node(string m, int a, float p) {
		month = m;
		price = p;
		amount = a;
		next = nullptr;
	}
};
class LinkedList {
public:
	Node* head;
	LinkedList() {
		head = nullptr;
	}
	 void addInventory(string m, int a, float p) {
		 Node* nn = new Node(m, a, p);
		if (head == nullptr) {
			head = nn;
			return;
		}
		Node* temp = head;
		while (temp->next != nullptr) {
			temp = temp->next;
		}
		temp->next = nn;
	}
	void deleteFront(int no) {
		if (head == nullptr) {
			cout << "Inventory is empty. " << endl;
			return;
		}
		Node* temp = head;
		if (no ==  temp->amount) {
			head = temp->next;
			delete temp;
		}
		else if(no< temp->amount){
			temp->amount = temp->amount - no;
		}
		else {
			cout << "amount is more than the quantity available. " << endl;
		}
	}
	void search(string toSearch) {
		Node* temp = head;
		while (temp->next != nullptr) {
			if (temp->month == toSearch) {
				cout << "Month's record found. " << endl;
				cout << "Month: " << temp->month << " Prices Paid: " << temp->price << " Amount: " << temp->amount << endl;
				return;
			}
			temp = temp->next;
		}
		cout << toSearch << "'s record not found. " << endl;
	}
	void display() {
		Node* temp = head;
		while (temp != nullptr) {
			cout << "Month: " << temp->month << " Prices Paid: " << temp->price << " Amount: " << temp->amount << endl;
			temp = temp->next;
		}
	}
	void displayTotal() {
		float totalCost = 0;
		int totalUnits = 0;
		Node* temp = head;
		while (temp != nullptr) {
			totalUnits += temp->amount;
			totalCost += temp->price;
			temp = temp->next;
		}
		printf("\nThe TOTAL COST acquired is %.2f and the TOTAL UNITS acquired are: %d", totalCost, totalUnits);
	}
	int annualRevenue(int total) {
		int cogs = 0;
		int current = total;
		Node* temp = head;
		while (temp != nullptr && current > 0) {
			if (temp->amount <= current) {
				cogs += temp->amount * temp->price;
				current -= temp->amount;
			}
			else {
				cogs += current * temp->price;
				current = 0;
			}
			temp = temp->next;
		}
		if (current > 0) {
			cout << "Inventory not enough" << endl;
		}
		return cogs;
	}
};
int main() {
	int choice;
	LinkedList* ll = new LinkedList();
	ll->addInventory("January", 100, 800);
	ll->addInventory("February", 100, 800);
	ll->addInventory("March", 100, 825);
	ll->addInventory("April", 100, 825);
	ll->addInventory("May", 100, 825);
	ll->addInventory("June", 100, 850);
	ll->addInventory("July", 100, 850);
	ll->addInventory("August", 150, 875);
	ll->addInventory("September", 150, 875);
	ll->addInventory("October", 150, 900);
	ll->addInventory("November", 150, 900);
	ll->addInventory("December", 150, 900);

	do {
		cout << "\nPhone Mart Inventory Menu:\n";
		cout << "1. Add new inventory\n";
		cout << "2. Delete sold inventory (FIFO update)\n";
		cout << "3. Search inventory by month\n";
		cout << "4. Display all inventory\n";
		cout << "5. Display total units and total cost of acquired units\n";
		cout << "6. Display cost of goods sold (COGS) for the year\n";
		cout << "7. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;

		int units, price, soldUnits;
		string month;
		switch (choice) {
		case 1:
			cout << "Enter month, units, and price per unit: ";
			cin >> month >> units >> price;
			ll->addInventory(month, units, price);
			cout << "Inventory added." << endl;
			break;
		case 2:
			cout << "Enter number of units sold to delete (FIFO): ";
			cin >> soldUnits;
			ll->deleteFront(soldUnits);
			break;
		case 3:
			cout << "Enter month to search: ";
			cin >> month;
			ll->search(month);
			break;
		case 4:
			ll->display();
			break;
		case 5:
			ll->displayTotal();
			break;
		case 6:
		{
			const int annualSales = 1100;
			int cogs = ll->annualRevenue(annualSales);
			cout << "Cost of Goods Sold (COGS) for " << annualSales
				<< " units: $" << cogs << endl;
			break;
		}
		case 7:
			cout << "Exiting program." << endl;
			break;
		default:
			cout << "Invalid choice. Try again." << endl;
		}
	} while (choice != 7);

	system("pause");
}


*/