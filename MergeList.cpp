#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node*next;
    Node(int x):data(x),next(nullptr){};
};
//将递增的AB两个链表合并为递减的c链表，规定链表都带头节点
Node* mergelist(Node*A,Node*B)
{
    Node*C=A;
    C->next=nullptr;
    Node*pa=A->next;
    Node*pb=B->next;
    while(pa!=nullptr&&pb!=nullptr)
    {
        if(pa->data<=pb->data)
        {
            Node*p=pa;
            pa=pa->next;
            p->next=C->next;
            C->next=p;
        }
        else if(pa->data>pb->data)
        {
            Node*p=pb;
            pb=pb->next;
            p->next=C->next;
            C->next=p;
        }
    }
    while(pa!=nullptr)
    {
        Node*p=pa;
        pa=pa->next;
        p->next=C->next;
        C->next=p;
    }
    while(pb!=nullptr)
    {
        Node*p=pb;
        pb=pb->next;
        p->next=C->next;
        C->next=p;
    }
    A->next=nullptr;
    B->next=nullptr;
    return C;
}
Node* reverselist(Node*A)
{
    Node*next=nullptr;
    Node*pre=nullptr;
    Node*cur=A->next;
    while(cur)
    {
        next=cur->next;
        cur->next=pre;
        pre=cur;
        cur=next;
    }
    A->next=pre;
    return A;
}
int main()
{

}
