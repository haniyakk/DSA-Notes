/*#include <iostream>
#define MAX 5  
using namespace std;
int stack[MAX];
int top = -1;

void push(int x) {
	if (top >= MAX - 1) {
		cout << "Stack Overflow!" << endl;
		return;
	}
	stack[++top] = x;
	cout << x << " pushed into stack." << endl;
}

void pop() {
	if (top < 0) {
		cout << "Stack Underflow!" << endl;
		return;
	}
	cout << stack[top--] << " popped from stack." << endl;
}

void display() {
	if (top < 0) {
		cout << "Stack is empty." << endl;
		return;
	}
	cout << "Stack elements: ";
	for (int i = 0; i <= top; i++) {
		cout << stack[i] << " ";
	}
	cout << endl;
}

int main() {
	push(10);
	push(20);
	push(30);
	display();
	pop();
	display();
	return 0;
}
/*#include<iostream>
using namespace std;
void selectionSort(int* arr, int size) {
	int i, j, min_index;
	for (i = 0; i < size; i++) {
		min_index = i;
		for (j = i + 1;j < size; j++) {
			if (arr[j] < arr[min_index])
				min_index = j;
		}
		swap(arr[min_index], arr[i]);
	}
}
int binarySearch(int array[], int val, int low, int high) {
	if (high >= low) {
		int mid = low + (high - low) / 2;
		// If found at mid, then return it
		if (val == array[mid])
			return mid;
		// Search the right half
		if (val > array[mid])
			return binarySearch(array, val, mid + 1, high);
		// Search the right half
		return binarySearch(array, val, low, mid - 1);
	}
	return -1;
}
void deleteArr(int* arr, int index, int& size) {
	// Shifting elemnts to the left
	for (int i = index; i < size - 1; i++) {
		arr[i] = arr[i + 1];
	}
	size--\; // Reduce the array size
}

void insertAt(int& size, int* arr,	int val, int pos){
	
	if (size >= 100) {  // Prevent overlow
		cout << "Array is full! Cannot insert more elements.\n";
		return;
	}
	int i;
	pos--;
	for (i = size; i > pos;i--) {
		arr[i] = arr[i - 1];
	}
	arr[pos] = val;
	size++;
}

void insertionSort(int* arr, int size){
	for (int i = 1;i < size;i++) {
		int key = arr[i];
		int j=i-1;
		while(j>=0 && arr[j] > key){
		arr[j+1]=arr[j];
		j = j - 1;
		}
		arr[j+1]=key;
	}
} 
int main() {
	int arr[100]; 
	int size = 0,ins=0;
	while (ins != -1) {
		cout << "Enter any element for your array: ";
		cin >> ins;
		arr[size] = ins;
		size++;
	}
	size = size - 1;
	for (int i = 0;i < size;i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	//insertAt(size, arr, 777, 5);
	deleteArr(arr, 3, size);
	for (int i = 0;i < size;i++) {
		cout << arr[i] << " ";
	}
	/*insertionSort(arr, size);
	for (int i = 0;i < size;i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
	return 0;

}*/