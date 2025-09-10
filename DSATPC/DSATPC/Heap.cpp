/*#include<iostream>
#include<vector>
#include<string>
using namespace std;
struct Node {
	string serviceType;
	string custName, custStatus;
	int urgencyLevel, custAge;
};
//this should be called maxHeap
vector<Node> vec;
vector<Node> minHeap;
void insertMax(Node val) {
	int index = vec.size();
	vec.push_back(val);
	while (index > 0) {
		int parent = (index - 1) / 2;
		if (vec[parent].urgencyLevel < vec[index].urgencyLevel) {
			swap(vec[parent], vec[index]);
			index = parent; 
		}
		else {
			return;
		}
	}
}
void heapifyMax(int i) {
	int largest = i;
	int left = 2 * i + 1;
	int right = 2 * i + 2;
	if (left < vec.size() && vec[largest].urgencyLevel < vec[left].urgencyLevel) {
		largest = left;
	}
	if (right < vec.size() && vec[largest].urgencyLevel < vec[right].urgencyLevel) {
		largest = right;
	}
	if (largest != i) {
		swap(vec[largest], vec[i]);
		heapifyMax(largest);
	}
}
void heapSortMax(int size) {
	while (size > 0) {
		//swap the last element with the first element as the first element of a heap is always the largest so we are basically bringing the largest node to its correct position
		swap(vec[size], vec[0]);
		//now cutting off the sorted part(last node) from the temp arr as it is sorted no need to process it 
		size--;
		//now since we have to move the root node to its correct position that means we will apply heapify logic to it so simply call heapify function for root node each time until the whole array is sorted
		heapifyMax(0);
	}
}
void deletionMax() {
	if (vec.size() == 0) {
		cout << "Sorry, but there is nothing to delete." << endl;
	}
	vec[0] = vec[vec.size() - 1];
	vec.pop_back();
	int i = 0;
	while (i < vec.size()) {
		int left = 2 * i + 1;
		int right = 2 * i + 2;
		if (left < vec.size() && vec[i].urgencyLevel < vec[left].urgencyLevel) {
			swap(vec[i], vec[left]);
			i = left;
		}
		if (right < vec.size() && vec[i].urgencyLevel < vec[right].urgencyLevel) {
			swap(vec[i], vec[right]);
			i = right;
		}
		else {
			return;
		}
	}
}
void insertMin(Node val, vector<Node>& vec) {
	int index = vec.size();
	vec.push_back(val);
	while (index > 0) {
		int parent = (index - 1) / 2;
		if (vec[parent].urgencyLevel > vec[index].urgencyLevel) {
			swap(vec[parent], vec[index]);
			index = parent;
		}
		else {
			return;
		}
	}
}
void heapifyMin(int i, vector<Node>& vec) {
	int largest = i;
	int left = 2 * i + 1;
	int right = 2 * i + 2;
	if (left < vec.size() && vec[largest].urgencyLevel > vec[left].urgencyLevel) {
		largest = left;
	}
	if (right < vec.size() && vec[largest].urgencyLevel > vec[right].urgencyLevel) {
		largest = right;
	}
	if (largest != i) {
		swap(vec[largest], vec[i]);
		heapifyMin(largest, vec);
	}
}
void heapSortMin(vector<Node>& vec, int size) {
	while (size > 0) {
		//swap the last element with the first element as the first element of a heap is always the largest so we are basically bringing the largest node to its correct position
		swap(vec[0], vec[size]);
		//now cutting off the sorted part(last node) from the temp arr as it is sorted no need to process it 
		size--;
		//now since we have to move the root node to its correct position that means we will apply heapify logic to it so simply call heapify function for root node each time until the whole array is sorted
		heapifyMin(0, vec);
	}
}
void deletionMin(vector<Node>& vec) {
	if (vec.size() == 0) {
		cout << "Sorry, but there is nothing to delete." << endl;
	}
	vec[0] = vec[vec.size() - 1];
	vec.pop_back();
	int i = 0;
	while (i < vec.size()) {
		int left = 2 * i + 1;
		int right = 2 * i + 2;
		if (left < vec.size() && vec[i].urgencyLevel > vec[left].urgencyLevel) {
			swap(vec[i], vec[left]);
			i = left;
		}
		if (right < vec.size() && vec[i].urgencyLevel > vec[right].urgencyLevel) {
			swap(vec[i], vec[right]);
			i = right;
		}
		else {
			return;
		}
	}
}
void displaySerReq(vector<Node>& vec) {
	cout << "All the nodes of this heap are: " << endl;
	for (int i = 0;i <vec.size();i++) {
		cout << "Urgency Level : " << vec[i].urgencyLevel << " Service type : " << vec[i].serviceType << endl;
	}
	cout << endl;
}

void displayCompInfor(vector<Node>& vec) {
	cout << "All the nodes of this heap are: " << endl;
	for (int i = 0;i < vec.size();i++) {
		cout << "Urgency Level : " << vec[i].urgencyLevel << endl;
		cout <<"Service type: " << vec[i].serviceType << endl;
		cout << "Customer Information: " << endl;
		cout << "Customer name: " << vec[i].custName << " Customer Age: " << vec[i].custAge << " Customer status: " << vec[i].custStatus << endl;
	}
	cout << endl;
}
int main() {
	string serviceType;
	string custName, custStatus;
	int urgencyLevel, custAge;
	for (int i = 1;i <= 20;i++) {
		cout << "Enter service request type: ";
		getline(cin, serviceType);
		cout << "Enter customer name: ";
		getline(cin, custName);
		cout << "Enter customer status: ";
		getline(cin, custStatus);
		cout << "Enter customer age: ";
		cin >> custAge;
		cin.ignore();
		cout << "Select one of the urgency levels " << endl;
		cout << "1. High\n2. Medium\n3. Low" << endl;
		cout << "Enter here: ";
		cin >> urgencyLevel;
		cin.ignore();
		Node nn;
		nn.custAge = custAge;
		nn.custName = custName;
		nn.custStatus = custStatus;
		nn.serviceType = serviceType;
		nn.urgencyLevel = urgencyLevel;
		//prep a lowest to high urgency level heap
		insertMax(nn);
		//prep a high to lowest urgency level heap
		insertMin(nn, minHeap);
	}
	cout << "Highest Urgency Request: " << minHeap[0].serviceType << endl;
	cout << "Lowest Urgency Request: " << vec[0].serviceType << endl;
	cout << "Service Requests with complete details: " << endl;
	displayCompInfor(minHeap);
	system("pause");
	return 0;
}
*/