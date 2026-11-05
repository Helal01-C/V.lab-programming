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
            head = newnode;
            tail = newnode;
            return;
        }
        tail->next = newnode;
        tail = newnode;
    }
    void pop()
    {
        queue_size--;
        Node *deletenode = head;
        head = head->next;
        delete deletenode;
        if (head == NULL)
        {
            tail = NULL;
            return;
        }
    }
    int front()
    {
        return head->value;
    }
    int back()
    {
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