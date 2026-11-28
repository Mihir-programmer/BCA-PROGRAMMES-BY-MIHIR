#include <iostream>
using namespace std;

class Deque {
    
    int *deque;
    int front, rear, size;

public:
    Deque(int n) {
        size = n;
        deque = new int[size];
        front = rear = -1;
    }

    bool isFull() {
        return (front == 0 && rear == size - 1) || (front == rear + 1);
    }

    bool isEmpty() {
        return front == -1;
    }

    void insertFront(int x) {
        if (isFull()) {
            cout << "Queue is full\n\n";
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else if (front == 0) {
            front = size - 1;
        } else {
            front--;
        }
        deque[front] = x;
    }

    void insertRear(int x) {
        if (isFull()) {
            cout << "Queue is full\n\n";
            return;
        }
        if (isEmpty()) {
            front = rear = 0;
        } else if (rear == size - 1) {
            rear = 0;
        } else {
            rear++;
        }
        deque[rear] = x;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Queue is empty\n\n";
            return;
        }
        cout << "Deleted from front: " << deque[front] << "\n\n";
        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % size;
        }
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Queue is empty\n\n";
            return;
        }
        cout << "Deleted from rear: " << deque[rear] << "\n\n";
        if (front == rear) {
            front = rear = -1;
        } else if (rear == 0) {
            rear = size - 1;
        } else {
            rear--;
        }
    }

    void getFront() {
        if (isEmpty()) {
            cout << "Queue is underflow\n\n";
        } else {
            cout << "Front element: " << deque[front] << "\n\n";
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n\n";
            return;
        }
        cout << "Deque contents:\n";
        int i = front;
        while (i != rear) {
            cout << "deque[" << i << "] :-> " << deque[i] << "\n";
            i = (i + 1) % size;
        }
        cout << "deque[" << rear << "] :-> " << deque[rear] << "\n\n";
    }

    ~Deque() {
        delete[] deque;
    }
};

int main() {
    int n, choice, value;
    char cont;

    cout << "Enter queue size: ";
    cin >> n;

    Deque dq(n);

    do {
        cout << "\n1. Insert Front\n2. Insert Rear\n3. Delete Rear\n4. Delete Front\n5. Get Front\n6. Display\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter element: ";
                cin >> value;
                dq.insertFront(value);
                break;
            case 2:
                cout << "Enter element: ";
                cin >> value;
                dq.insertRear(value);
                break;
            case 3:
                dq.deleteRear();
                break;
            case 4:
                dq.deleteFront();
                break;
            case 5:
                dq.getFront();
                break;
            case 6:
                dq.display();
                break;
            default:
                cout << "Invalid choice\n";
        }

        cout << "Do you want to continue (y/n)? ";
        cin >> cont;
    } while (cont == 'y' || cont == 'Y');

    return 0;
}