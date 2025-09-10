/*#include<iostream>
using namespace std;
struct Node {
	string title, singerName, genre;
	Node* next;
	Node(string t,string s,string g) {
		title = t;
		singerName = s;
		genre = g;
		next = nullptr;
	}
};
class LinkedList {
public:
	Node* head;
	LinkedList() {
		head = nullptr;
	}
	void insertAtEnd(string t, string s, string g) {
		Node* nn = new Node(t, s, g);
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
	void insertAtPos(int pos, string t, string s, string g) {
		if (pos < 1)
			return;
		Node* nn = new Node(t, s, g);
		if (pos == 1) {
			if (head == nullptr) {
				head = nn;
				head->next = head;
				return;
			}
			nn->next = head->next;
			nn = head;
		}
		Node* temp = head;
		for (int i = 1;i < pos - 1 && temp != nullptr; i++) {
			temp = temp->next;
		}
		if (temp == nullptr) {
			cout << "Position is out of range.\n";
			return;
		}
		nn->next = temp->next;
		temp->next = nn;
	}
	void deleteAtPos(int pos) {
		if (pos < 1)
			return;
		if (head == nullptr) {
			cout << "Empty.\n";
			return;
		}
		if (pos == 1) {
			Node* last = head;
			while (last->next != head) { last = last->next; }
			Node* temp = head;
			head = head->next;
			delete temp;
			last->next = head;
			return;
		}
		Node* temp = head;
		for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
			temp = temp->next;
		}
		if (temp == nullptr || temp->next == nullptr) {
			cout << "Position out of range.\n";
			return;
		}
		Node* target = temp->next;
		temp->next = temp->next->next;
		delete target;
	}
	void display() {
		if (head == nullptr) {
			cout << "List is empty.\n";
			return;
		}
		Node* temp = head->next;
		int i = 2;
		cout << "Pos: " << 1 << "Song name: " << head->title << " Singer's name: " << head->singerName << " Genre: " << head->genre << endl;
		while (temp!=head) {
		cout<<"Pos: "<<i<< "Song name: " << temp->title << " Singer's name: " << temp->singerName << " Genre: " << temp->genre << endl;
		temp = temp->next;
		i++;
		}
		cout << endl;
	}
};
int main() {
	LinkedList* ll = new LinkedList();
	ll->insertAtPos(1,"sorry","justin","romance");
	ll->insertAtPos(2,"roar","katty","pop");
	ll->insertAtPos(3,"hello","adele","slow");
	ll->display();
	ll->deleteAtPos(4);
	ll->display();
	system("pause");
}*/
	
	/*
	void insertAtPos(string t, string s, string g, int pos) {
		Node* nn = new Node(t, s, g);
		if (pos < 1) {
			cout << "Incorrect position." << endl;
			return;
		}
		if (head == nullptr) {
			cout << "Linked list is empty, there is not element/ position in the linked list currently. " << endl;
			return;
		}
		if (pos == 1) {
			nn->next = head;
			head = nn;
			return;
		}
		Node* temp = head;
		for (int i = 1;i < pos - 1 && temp != nullptr; i++) {
			temp = temp->next;
		}
		if (temp == nullptr) {
			cout << "Out of range position." << endl;
			delete nn;
			return;
		}
		nn->next = temp->next;
		temp->next = nn;
	}
	void display() {
		if (head == nullptr) {
			cout << "Empty List!!! PlayList has so song" << endl;
			return;
		}
		Node* temp = head;
		cout << "\n\nSONGS IN THE PLAYLIST. " << endl;
		while (temp != nullptr) {
			cout << "Song name: " << temp->title << " Singer's name: " << temp->singerName << " Genre: " << temp->genre << endl;
			temp = temp->next;
		}
		cout << "Song name: " << head->title << " Singer's name: " << head->singerName << " Genre: " << head->genre << endl;
	}
	void search(string toSearch) {
		if (head == nullptr) {
			cout << "Empty List!!! PlayList has so song" << endl;
			return;
		}
		Node* temp = head;
		while (temp != nullptr) {
			if (temp->title == toSearch) { 
				cout << "Song found!!!" << endl;
				cout << "Song name: " << temp->title << " Singer's name: " << temp->singerName << " Genre: " << temp->genre << endl; 
				return;
			}
			temp = temp->next;
		}
		cout << "Song not found in the playlist. " << endl;
	}
	void remove(int pos) {
		if (pos < 1) {
			cout << "Incorrect position." << endl;
			return;
		}
		if (head == nullptr) {
			cout << "Playlist is empty! No song to delete. " << endl;
			return;
		}
		if (pos == 1) {
			Node* temp = head;
			delete temp;
			head = nullptr;
			return;
		}
		Node* temp = head;
		for (int i = 1;i < pos - 1 && temp->next != nullptr; i++) {
			temp = temp->next;
		}
		if (temp == nullptr || temp->next == nullptr) {
			cout << "Out of range position." << endl;
			return;
		}
		if (temp->next->next == nullptr) {
			Node* toDelete = temp->next;
			cout << toDelete->title << " deleted from the playlist. " << endl;
			temp->next = nullptr;
			delete toDelete;
		}
		else {
			Node* toDelete = temp->next;
			cout << toDelete->title << " deleted from the playlist. " << endl;
			temp->next = temp->next->next;
			delete toDelete;
		}
	}
	void songsBySinger(string sName) {
		int count = 0;
		if (head == nullptr) {
			cout << "Empty List!!! PlayList has so song" << endl;
			return;
		}
		Node* temp = head;
		while (temp != nullptr) {
			if (temp->singerName == sName) {
				count++;
			}
			temp = temp->next;
		}
		cout << " The number of songs by " << sName << " is: " << count << endl;
	}
	void countSongs() {
		if (head == nullptr) {
			cout << "Empty List!!! PlayList has so song" << endl;
			return;
		}
		int noOfSongs = 0;
		Node* temp = head;
		while (temp != nullptr) {
			noOfSongs++;
			temp = temp->next;
		}
		cout << "\nThe total number of songs in the playlist is: " << noOfSongs << endl;
	}
};
int main() {
	LinkedList* ll = new LinkedList();
	ll->insertAtEnd("shower", "becky g", "romance");
	ll->insertAtEnd("baby","justin","romance");
	ll->insertAtEnd("Love yourself", "candle", "self-love");
	ll->insertAtEnd("Shape of You", "Ed Sheeran", "Pop");
	ll->insertAtEnd("Blinding Lights", "The Weeknd", "Synth-pop");
	ll->insertAtEnd("Uptown Funk", "Mark Ronson", "Funk");
	ll->insertAtEnd("Bad Guy", "Billie Eilish", "Electropop");
	ll->insertAtEnd("Happier", "Marshmello", "Electronic");
	ll->insertAtEnd("Senorita", "Shawn Mendes", "Pop");
	ll->insertAtEnd("Perfect", "Ed Sheeran", "Romantic");
	ll->insertAtEnd("Someone Like You", "Adele", "Soul");
	ll->insertAtEnd("Closer", "The Chainsmokers", "EDM");
	ll->insertAtEnd("Levitating", "Dua Lipa", "Disco-pop");
	ll->insertAtEnd("Lovely", "Billie Eilish", "Indie");
	ll->insertAtEnd("Counting Stars", "OneRepublic", "Pop-rock");
	ll->insertAtEnd("Save Your Tears", "The Weeknd", "Synth-pop");
	ll->insertAtEnd("Faded", "Alan Walker", "Electronic");
	ll->insertAtEnd("Memories", "Maroon 5", "Pop");
	ll->insertAtEnd("Shallow", "Lady Gaga", "Ballad");

	ll->display();
	ll->insertAtPos("sorry", "justin", "romance", 2);
	ll->display();
	ll->songsBySinger("justin");
	ll->search("sorry");
	ll->countSongs();
	ll->remove(4);
	ll->display();
	ll->remove(2);
	ll->display();
}*/