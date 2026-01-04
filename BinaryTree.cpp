#include<iostream>
#include<stack>
using namespace std;
class BinaryTreeNode{
public:
    int data;
    int lefttag;
    int righttag;
    BinaryTreeNode*leftchild;
    BinaryTreeNode*rightchild;
    BinaryTreeNode(int v=0): data(v), leftchild(nullptr), rightchild(nullptr) {}
};
void visit(BinaryTreeNode*r)
{
    cout<<r->data<<endl;
}
void preorder(BinaryTreeNode*pointer)
{
    stack<BinaryTreeNode*>s;
    while(!s.empty()||pointer)
    {
        if(pointer)
        {
            visit(pointer);
            if(pointer->rightchild)
            {
                s.push(pointer->rightchild);
            }
            pointer=pointer->leftchild;
        }
        else
        {
            pointer=s.top();
            s.pop();
        }
    }
}
void inorder(BinaryTreeNode*pointer)
{
    stack<BinaryTreeNode*>s;
    while(!s.empty()||pointer)
    {
        if(pointer)
        {
            s.push(pointer);
            pointer=pointer->leftchild;
        }
        else
        {
            pointer=s.top();
            s.pop();
            visit(pointer);
            pointer=pointer->rightchild;
        }
    }
}

void postorder(BinaryTreeNode*pointer)
{
    BinaryTreeNode*pre=nullptr;
    stack<BinaryTreeNode*>s;
    while(!s.empty()||pointer)
    {
        if(pointer!=nullptr)
        {
            s.push(pointer);
            pointer=pointer->leftchild;
        }
        else
        {
            pointer=s.top();
            if(pointer->rightchild&&pre!=pointer->rightchild)
            {
                pointer=pointer->rightchild;
            }
            else
            {
                visit(pointer);
                pre=pointer;
                s.pop();
                pointer=nullptr;
            }
        }
    }
}
void inthread(BinaryTreeNode*pointer,BinaryTreeNode*&pre)//线索化中序
{
    if(pointer==nullptr)
    {
        return;
    }
    inthread(pointer->leftchild,pre);
    if(pointer->leftchild==nullptr)
    {
        pointer->leftchild=pre;
        pointer->lefttag=1;
    }
    if((pre!=nullptr)&&(pre->rightchild==nullptr))
    {
        pre->rightchild=pointer;
        pre->righttag=1;
    }
    pre=pointer;
    inthread(pointer->rightchild,pre);
}
BinaryTreeNode*First(BinaryTreeNode*p)
{
    while(p->lefttag==0)
    {
        p=p->leftchild;
    }
    return p;
}
BinaryTreeNode*Next(BinaryTreeNode*p)
{
    if(p->righttag==1)
    {
        return p->rightchild;
    }
    else
    {
        p=p->rightchild;
        while(p->lefttag==0)
        {
            p=p->leftchild;
        }
        return p;
    }
}
void inorderthread(BinaryTreeNode*pointer)//利用中序线索化遍历
{
    for(BinaryTreeNode*cur=First(pointer);cur;cur=Next(cur))
    {
        visit(cur);
    }
}
int main()
{
    cout<<1;
    system("pause");
    return 0;
}