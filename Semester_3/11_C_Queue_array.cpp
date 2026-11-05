#include <bits/stdc++.h>
using namespace std;

class CircularQueue
{
public:
    int arr[100];
    int front = -1, rear = -1;
    int capacity;

    CircularQueue(int n)
    {
        capacity = n;
    }

    void enqueue(int value)
    {
        if ((rear + 1) % capacity == front)
        {
            cout << "Queue is Full" << endl;
            return;
        }

        if (front == -1)
            front = 0;

        rear = (rear + 1) % capacity;
        arr[rear] = value;
    }

    void dequeue()
    {
        if (front == -1)
        {
            cout << "Queue is Empty" << endl;
            return;
        }

        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % capacity;
    }

    void display()
    {
        if (front == -1)
        {
            cout << "Queue is Empty" << endl;
            return;
        }

        int i = front;

        while (true)
        {
            cout << arr[i] << " ";
            if (i == rear)
                break;

            i = (i + 1) % capacity;
        }

        cout << endl;
    }
};

int main()
{
    int n;
    cin >> n;

    CircularQueue q(n);

    int choice, value;

    while (true)
    {
        cin >> choice;

        if (choice == 1)
        {
            cin >> value;
            q.enqueue(value);
        }
        else if (choice == 2)
            q.dequeue();
        else if (choice == 3)
            q.display();
        else if (choice == 4)
            break;
    }

    return 0;
}