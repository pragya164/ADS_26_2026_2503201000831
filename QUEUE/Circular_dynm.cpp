```cpp
#include <iostream>
using namespace std;

struct Node {
    int info;
    Node* next;
};

Node *front = NULL;
Node *rear = NULL;

// Enqueue
void enqueue(int x) {
    Node* newNode = new Node;
    newNode->info = x;

    if (front == NULL) {
        front = rear = newNode;
        newNode->next = front;
    }
    else {
        newNode->next = front;
        rear->next = newNode;
        rear = newNode;
    }

    cout << x << " inserted successfully.\n";
}

// Dequeue
void dequeue() {
    if (front == NULL) {
        cout << "Queue is Empty!\n";
        return;
    }

    Node* temp = front;
    cout << "Deleted element: " << front->info << endl;

    if (front == rear) {
        front = rear = NULL;
    }
    else {
        front = front->next;
        rear->next = front;
    }

    delete temp;
}

// Peek
void peek() {
    if (front == NULL)
        cout << "Queue is Empty!\n";
    else
        cout << "Front element: " << front->info << endl;
}

// Traverse
void traverse() {
    if (front == NULL) {
        cout << "Queue is Empty!\n";
        return;
    }

    Node* temp = front;
    cout << "Queue elements: ";

    do {
        cout << temp->info << " ";
        temp = temp->next;
    } while (temp != front);

    cout << endl;
}

// Free memory without printing deletion messages
void clearQueue() {
    while (front != NULL) {
        Node* temp = front;

        if (front == rear) {
            front = rear = NULL;
        }
        else {
            front = front->next;
            rear->next = front;
        }

        delete temp;
    }
}

int main() {
    int choice, x;

    do {
        cout << "\n--- Circular Queue Menu ---\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Traverse\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> x;
                enqueue(x);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                traverse();
                break;

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    clearQueue();
    return 0;
}
```