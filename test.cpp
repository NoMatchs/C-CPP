#include <iostream>
using namespace std;

#define Maxsize 50

typedef struct
{
    int data[Maxsize];
    int top;
} Stack;

void InitStack(Stack &s)
{
    s.top = -1;
}

bool EmptyIsStack(Stack s)
{
    return s.top == -1;
}

bool Push(Stack &s, int x)
{
    if (s.top == Maxsize - 1)
    {
        return false;
    }
    s.data[++s.top] = x;
    return true;
}

void Pop(Stack &s, int &x)
{
    if (EmptyIsStack(s))
    {
        return;
    }
    x = s.data[s.top--];
}

void Top(Stack &s, int &x)
{
    if (EmptyIsStack(s))
    {
        return;
    }
    x = s.data[s.top];
}

void Print(Stack &s)
{
    Stack temp = s;
    while (temp.top != -1)
    {
        cout << temp.data[temp.top--] << endl;
        cout << "⇣" << endl;
    }
    cout << "NULL" << endl;
}

int main()
{
    Stack S;
    InitStack(S);
    Push(S, 1);
    Push(S, 2);
    Push(S, 3);

    Print(S);

    int Delete_Element = 0;

    Pop(S, Delete_Element);

    cout << "DeleMent:" << Delete_Element << endl;

    Print(S);

    return 0;
}