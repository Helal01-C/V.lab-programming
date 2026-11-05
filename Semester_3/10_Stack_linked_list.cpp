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

class mystack
{
public:
    Node *head = NULL;
    int stack_size = 0;

    void push(int value)
    {
        stack_size++;

        Node *newnode = new Node(value);
        newnode->next = head;
        head = newnode;
    }

    void pop()
    {
        if (head == NULL)
        {
            return;
        }

        stack_size--;

        Node *deletenode = head;
        head = head->next;

        delete deletenode;
    }

    int top()
    {
        if (head == NULL)
        {
            return -1;
        }

        return head->value;
    }

    int size()
    {
        return stack_size;
    }

    bool empty()
    {
        return head == NULL;
    }
};

int main()
{
    mystack st;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        st.push(x);
    }

    while (!st.empty())
    {
        cout << st.top() << endl;
        st.pop();
    }

    return 0;
}