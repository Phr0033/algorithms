#include<iostream>
#include<queue>
using namespace std;
using ll=long long;
const ll INF=(1ll<<60);
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b,w;//a-b,权重是w
        cin>>a>>b>>w;
        adj[a].push_back({b,w});
        adj[b].push_back({a,w});
    }
    vector<int>vis(n+1,0);
    vector<ll>dist(n+1,INF);
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>pq;
    pq.push({0,1});//假设从1节点开始,最短的当然是自己到自己
    dist[1]=0;
    ll mst=0;
    int cnt=0;//已连的节点个数
    while(!pq.empty()&&cnt<n)
    {
        auto [d,u]=pq.top();
        pq.pop();
        if(vis[u])continue;

        vis[u]=true;
        mst+=d;
        cnt++;

        for(auto [v,w]:adj[u])
        {
            if(!vis[v]&&w<dist[v])
            {
                dist[v]=w;
                pq.push({w,v});
            }
        }
    }
}