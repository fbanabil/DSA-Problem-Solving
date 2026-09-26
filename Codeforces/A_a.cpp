#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// a comparator for priority queue  of pair,first element bigger and second element smaller
struct comp
{
    bool operator()(pair<ll,ll> a,pair<ll,ll> b)
    {
        if(a.first==b.first) return a.second>b.second;
        return a.first>b.first;
    }
};


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    ll *b=new ll[n];

    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,comp> pq;
    for(ll i=0;i<n;i++) pq.push({b[i],a[i]});

    while(!pq.empty())
    {
        cout<<pq.top().second<<" ";
        pq.pop();
    }
    cout<<"\n";


    delete[] b;
    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}