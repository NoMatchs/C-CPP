// #include <iostream>
// using namespace std;

// #define Maxsize 50

// typedef struct
// {
//     int data[Maxsize];
//     int top;
// } Stack;

// void InitStack(Stack &s)
// {
//     s.top = -1;
// }

// bool EmptyIsStack(Stack s)
// {
//     return s.top == -1;
// }

// bool Push(Stack &s, int x)
// {
//     if (s.top == Maxsize - 1)
//     {
//         return false;
//     }
//     s.data[++s.top] = x;
//     return true;
// }

// void Pop(Stack &s, int &x)
// {
//     if (EmptyIsStack(s))
//     {
//         return;
//     }
//     x = s.data[s.top--];
// }

// void Top(Stack &s, int &x)
// {
//     if (EmptyIsStack(s))
//     {
//         return;
//     }
//     x = s.data[s.top];
// }

// void Print(Stack &s)
// {
//     Stack temp = s;
//     while (temp.top != -1)
//     {
//         cout << temp.data[temp.top--] << endl;
//         cout << "⇣" << endl;
//     }
//     cout << "NULL" << endl;
// }

// int main()
// {
//     Stack S;
//     InitStack(S);
//     Push(S, 1);
//     Push(S, 2);
//     Push(S, 3);

//     Print(S);

//     int Delete_Element = 0;

//     Pop(S, Delete_Element);

//     cout << "DeleMent:" << Delete_Element << endl;

//     Print(S);

//     return 0;
// }

#include <iostream>
using namespace std;

typedef struct LNode
{
    int data;
    struct LNode *next;
} LNode, *LStack;

void Init(LStack &S)
{
    S = (LNode *)malloc(sizeof(LNode));
    if (S == NULL)
    {
        return;
    }
    S->next = NULL;
    return;
}

bool EmptyIsStack(LStack S)
{
    return S->next == NULL;
}

void Push(LStack &S, int x)
{
    LNode *p = (LNode *)malloc(sizeof(LNode));
    if (p == NULL)
    {
        return;
    }
    p->data = x;
    p->next = S->next;
    S->next = p;
}

void Pop(LStack &S)
{
    if (EmptyIsStack(S))
    {
        return;
    }
    LNode *p = S->next;
    int x = p->data;
    S->next = p->next;
    free(p);
    cout << "Delete: " << x << endl;
}

void Print(LStack &S)
{
    LNode *p = S->next;
    while (p != NULL)
    {
        cout << p->data << "\n⇣\n";
        p = p->next;
    }
    cout << "NULL" << endl;
}

void BracetCheck(char str[],int length)
{
    LStack S;
    Init(S);

    for(int i = 0; i < length;i++)
    {
        if(str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            Push(S,str[i]);
        }
        else
        {
            if(EmptyIsStack(S))
            {
                return ;
            }
            char top;
            Pop(S);
            
        }
    }

}

int main()
{
    LStack S;
    Init(S);

    Push(S, 1);
    Push(S, 2);
    Push(S, 3);

    Print(S);

    Pop(S);

    Print(S);

    return 0;
}