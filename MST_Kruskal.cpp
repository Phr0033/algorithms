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
int f(BinaryTreeNode*root)
{
    if(root==nullptr)return 0;
    int base=0;
    if((root->leftchild&&!root->rightchild)||(!root->leftchild&&root->rightchild))
    {
        base=1;
    }
    return base+f(root->leftchild)+f(root->rightchild);
}
