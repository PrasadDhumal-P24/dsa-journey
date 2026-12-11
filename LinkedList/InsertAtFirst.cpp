// problem : insert new node at first
//  logic : create new node then fill data then connect node then declare first = new node
//  date : day 6

#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;

    node(int value)
    {
        data = value;
        next = NULL;
    }
};
int main()
{

    node *first = new node(10);
    node *second = new node(20);
    node *third = new node(30);

    first->next = second;
    second->next = third;
    third->next = NULL;

    node *newNode = new node(5);
    newNode->next = first;
    first = newNode;

    node *temp = first;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    return 0;
}