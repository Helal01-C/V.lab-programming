#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int value;
    Node *next;

    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
};

class myqueue
{
public:
    Node *head = NULL;
    Node *tail = NULL;
    int queue_size = 0;

    void push(int value)
    {
        queue_size++;
        Node *newnode = new Node(value);

        if (tail == NULL)
        {
            head = tail = newnode;
            tail->next = head;
            return;
        }

        tail->next = newnode;
        tail = newnode;
        tail->next = head;
    }

    void pop()
    {
        if (head == NULL)
            return;

        queue_size--;
        Node *deletenode = head;

        if (head == tail)
            head = tail = NULL;
        else
        {
            head = head->next;
            tail->next = head;
        }

        delete deletenode;
    }

    int front()
    {
        if (head == NULL)
            return -1;
        return head->value;
    }

    int back()
    {
        if (tail == NULL)
            return -1;
        return tail->value;
    }

    int size()
    {
        return queue_size;
    }

    bool empty()
    {
        return head == NULL;
    }
};

int main()
{
    myqueue q;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int value;
        cin >> value;
        q.push(value);
    }

    while (!q.empty())
    {
        cout << q.front() << endl;
        q.pop();
    }

    return 0;
}