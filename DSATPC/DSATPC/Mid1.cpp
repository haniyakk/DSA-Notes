/*#include<iostream>
using namespace std;
struct Soldiers{
	int id;
	Soldiers* next;
	Soldiers(int i) {
		id = i;
		next = nullptr;
	}
};
class LinkedList {
public:
	Soldiers* head;
	LinkedList() { 
		head = nullptr;
	}
	void addSoldier(int i) {
		Soldiers* nn = new Soldiers(i);
		if (head == NULL) {
			head = nn;
			head->next = head;
		}
		else {
			Soldiers* temp = head;
			while (temp->next != head) {
				temp = temp->next;
			}
			temp->next = nn;
			nn->next = head;
		}
	}
	void makeCircle(int N) {
		for (int i = 1;i <= N;i++) {
			addSoldier(i);
		}
	}
	void display() {
		Soldiers* temp = head;
		do {
			cout << "Soldier ID: " << temp->id << endl;
			temp = temp->next;
		} while (temp != head);
		cout << "Soldier ID: " << head->id << endl;
		cout << endl;
	}
	void deleteFrom(int N, int k) {
		if (head == NULL) {
			cout << "There are no soldiers." << endl;
			return;
		}

		Soldiers* temp = head;
		Soldiers* prev = nullptr;
		int currentSol = N;
		while (temp->next != head) {
			temp = temp->next;
		}
		prev = temp;  

		temp = head;  

		while (currentSol > 1) {
			for (int i = 1; i < k; i++) {
				prev = temp;
				temp = temp->next;
			}
			cout << "The soldier eliminated: " << temp->id << endl;
			if (temp == head) {
				head = head->next;
			}
			prev->next = temp->next;
			Soldiers* toDelete = temp;
			temp = temp->next;
			delete toDelete;
			currentSol--;
			cout << "The circle of soldiers after elimination: " << endl;
			display();
		}

		cout << "The last soldier remaining is: " << head->id << endl;
	}


	void testing(int n, int k) {
		makeCircle(n);
		deleteFrom(n, k);
	}

};
int main() {
	LinkedList* ll = new LinkedList();
	cout << "Running first test:" << endl;
	ll->testing(6, 4);

	LinkedList* ll2 = new LinkedList();
	cout << "\nRunning second test:" << endl;
	ll2->testing(3, 1);

	system("pause");
	return 0;
}
*/