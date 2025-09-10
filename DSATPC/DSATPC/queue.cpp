/*#include <iostream>
#define MAX 4
using namespace std;

int circleQue[MAX];
int front = -1, rear = -1;

bool isEmpty() {
    return front == -1;
}

bool isFull() {
    if ((front - rear) == 1 || rear - front == MAX-1) {
        return true;
    }
    return false;
}

void enQueue(int val) {
    if (!isFull()) {
        if (front == -1) front = 0;
        rear = (rear + 1) % MAX;
        circleQue[rear] = val;
    }
    else {
        cout << "Queue Overflow!!!" << endl;
    }
}

int deQueue() {
    if (!isEmpty()) {
        int toReturn = circleQue[front];
        front = (front + 1) % MAX;
        return toReturn;
    }
    else {
        cout << "Queue Underflow!!!" << endl;
    }
}
void display() {
    cout << "Queue: " << endl;
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    int i = front;
    while(i != rear) {
        cout << circleQue[i] << endl;
        i = (i + 1) % MAX;
    }
    cout << circleQue[rear];
    cout << endl;
}

int main() {
    enQueue(4);
    enQueue(2);
    enQueue(5);
    enQueue(6);
    cout << "Dequeued element is: " << deQueue() << endl;
    cout << "Dequeued element is: " << deQueue() << endl;
    enQueue(7);
    enQueue(9);
    //lab task stuff
    enQueue(301);
    enQueue(302);
    enQueue(303);
    enQueue(304);
    enQueue(305);
    display();

    deQueue();
    enQueue(306);
    enQueue(307);
    enQueue(308);
    display();

    deQueue();
    deQueue();
    display();

    enQueue(309);
    enQueue(310);
    enQueue(311);
    enQueue(312);
    enQueue(313);
    display();

    enQueue(314);
    deQueue();
    enQueue(315);
    display();

system("pause");
}*/