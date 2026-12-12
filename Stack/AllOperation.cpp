// problem : perform all operation in stack
// day : 2

#include <iostream>
using namespace std;

int stack[5];
int top = -1;

void push(int value)
{

    if (top == 4)
    {
        cout << "stack is overflow ";
    }
    else
    {
        top++;
        stack[top] = value;
        cout << value << " element is inserted  " << endl;
    }
}
void pop()
{
    if (top == -1)
    {
        cout << "stack is underflow " << endl;
    }
    else
    {
        cout << "remove element : " << stack[top] << endl;
        top--;
    }
}

void display()
{

    if (top == -1)
    {
        cout << "stack is empty";
    }
    else
    {
        cout << "stack elements : ";
        for (int i = top; i >= 0; i--)
        {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}
void peek()
{
    if (top == -1)
    {
        cout << "yes stack is empty ";
    }
    else
    {
        cout << "top element : " << stack[top] << endl;
    }
}
int main()
{
    push(10);
    push(50);
    push(30);
    push(20);

    pop();

    display();

    pop();

    push(5);

    peek();

    display();

    return 0;
}
