#include <bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int data;
    Node*next;
    Node(int d)
    {
        data=d;
        next=nullptr;
    }
};
Node* reverse(Node*head)
{
    Node*curr=head, *prev=nullptr, *next;
    while(curr!=nullptr)
    {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}

void print(Node*n)
{
    while(n!=nullptr)
    {
        cout<<n->data;
        if(n->next)
        {
           cout<<"->"<<" ";
        }
        n=n->next;
    }
}

int main()
{
    Node*head=new Node(1);
    Node*temp=head;
    for(int i=2;i<=5;i++)
    {
        temp->next=new Node(i);
        temp=temp->next;
    }
    head=reverse(head);
    print(head);
    return 0;
}