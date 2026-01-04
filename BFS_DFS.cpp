#include<iostream>
#include<stack>
#include<vector>
#include<queue>
using namespace std;
const int maxn=100;
bool visited[maxn];
void visit(int v)
{
    cout<<v<<endl;
}
void dfsreverse(vector<vector<int>>&g,int v)
{
    visit(v);
    visited[v]=true;
    for(int u:g[v])
    {
        if(visited[u]==false)
        {
            dfsreverse(g,u);
        }
    }
}
void dfsnoreverse(vector<vector<int>>&g,int v)
{
    stack<int>s;
    s.push(v);
    while(!s.empty())
    {
        int t=s.top();
        s.pop();
        if(!visited[t])
        {
            visit(t);
        }
        visited[t]=true;
        for(auto u:g[t])
        {
            if(!visited[u])
            {
                s.push(u);
            }
           
        }
    }
}
void bfs(vector<vector<int>>&g,int v)
{
    queue<int>q;
    q.push(v);
    while(!q.empty())
    {
        int t=q.front();
        q.pop();
        if(!visited[t])
        {
            visit(t);
            visited[t]=true;
        }
        for(int u:g[v])
        {
            if(!visited[u])
            {
                q.push(u);
            }
        }
    }
}