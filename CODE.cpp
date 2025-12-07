#include <iostream>
#include <string>
using namespace std;
class CircularQueue {
private:
    string arr[20];     
    int front;
    int rear;
    int size;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
        size = 20;  

    }

    bool isEmpty() {
        return (front == -1);
    }

    bool isFull() {
        return ((rear + 1) % size == front);
    }

    void enqueue(string task) {
        if (isFull()) {
            cout << "Queue is FULL! Cannot add more tasks.\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % size;
        }
        arr[rear] = task;
        cout << "Task added successfully!\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! Nothing to remove.\n";
            return;
        }

        cout << "Removed task: " << arr[front] << "\n";

        if (front == rear) {
            front = rear = -1;  
        }
        else {
            front = (front + 1) % size;
        }
    }

    void peek() {
        if (isEmpty()) {
            cout << "Queue is empty!\n";
        }
        else {
            cout << "Next task: " << arr[front] << "\n";
        }
    }

    void viewAll() {
        if (isEmpty()) {
            cout << "No tasks in the queue.\n";
            return;
        }

        cout << "\n--- Tasks in Queue ---\n";
        int i = front;
        while (true) {
            cout << arr[i] << "\n";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout << "-----------------------\n";
    }
};

int main() {
    CircularQueue q;
    int choice;
    string task;

    while (true) {
        cout << "\n=== Task Queue Manager ===\n";
        cout << "1. Add Task\n";
        cout << "2. Remove Task\n";
        cout << "3. Peek Task\n";
        cout << "4. View All Tasks\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(); 

        if (choice == 1) {
            cout << "Enter task: ";
            getline(cin, task);
            q.enqueue(task);
        }
        else if (choice == 2) {
            q.dequeue();
        }
        else if (choice == 3) {
            q.peek();
        }
        else if (choice == 4) {
            q.viewAll();
        }
        else if (choice == 0) {
            cout << "Exiting...\n";
            break;
        }
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
