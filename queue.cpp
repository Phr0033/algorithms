#include<iostream>
#include<queue>
using namespace std;
int main()
{
    queue<int>q;
    q.push(1);
    q.push(1);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        int sz=q.size();
        int pre=0;
        for(int i=0;i<sz;i++)
        {
            q.push(q.front()+pre);
            pre=q.front();
            cout<<pre<<' ';
            q.pop();
        }
        q.push(1);
        cout<<endl;
    }
    system("pause");
    return 0;
}