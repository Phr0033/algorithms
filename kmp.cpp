#include<iostream>
#include<vector>
#include<string>
using namespace std;
vector<int> getnext(string &s)
{
    int m=s.size();
    vector<int>next(m);
    next[0]=0;
    for(int j=1;j<m;j++)
    {
        int k=next[j-1];
        while(k>0&&s[k]!=s[j])
        {
            k=next[k-1];
        }
        if(s[k]==s[j])
        {
            next[j]=k+1;
        }
        else
        {
            next[j]=0;
        }
    }
    return next;
}
int kmp(string &t,string &s)
{
    vector<int>next=getnext(s);
    int n=t.size(),m=s.size();
    int i=0,j=0;
    while((i<n)&&(j<m))
    {
        if(t[i]==s[j])
        {
            i++;
            j++;
        }
        else if(j!=0)
        {
            j=next[j-1];
        }
        else
        {
            i++;
        }
    }
    if(j==m)
    {
        return (i-j);
    }
    else
    {
        return -1;
    }
}
int main()
{
    cout<<1;
    system("pause");
    return 0;
}