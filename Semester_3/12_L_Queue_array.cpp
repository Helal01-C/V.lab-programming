#include <bits/stdc++.h>
using namespace std;

class Queue
{
public:
    int arr[100];
    int front = -1, rear = -1;
    int capacity;

    Queue(int n)
    {
        capacity = n;
    }

    void enqueue(int value)
    {
        if (rear == capacity - 1)
        {
            cout << "Queue is Full" << endl;
            return;
        }

        if (front == -1)
            front = 0;

        rear++;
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
            front++;
    }

    void display()
    {
        if (front == -1)
        {
            cout << "Queue is Empty" << endl;
            return;
        }

        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    int n;
    cin >> n;

    Queue q(n);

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