#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


class com1
{
    public:
    bool operator()(pair<ll,ll> a,pair<ll,ll> b)
    {
        if(a.second>b.second) return true;
        return false;
    }
};

class com2
{
    public:
    bool operator()(pair<ll,ll> a,pair<ll,ll> b)
    {
        if(a.first<b.first) return true;
        return false;
    }
};


bool cop(pair<ll,ll> a,pair<ll,ll> b)
{
    if(a.second<b.second) return true;
    return false;
}



void solve()
{
    ll n,k;
    cin>>n>>k;
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,com2> pq;
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,com1> qq;
    vector<pair<ll,ll>> v;
    map<pair<ll,ll>,ll> m;
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        v.push_back(make_pair(x,y));
        m[make_pair(x,y)]++;
        qq.push({x,y});
    }
    ll tot_del=0,ans=INT_MIN;
    sort(v.begin(),v.end(),cop);
    if(n==1)
    {
        if(v[0].first<=k) cout<<1<<"\n";
        else cout<<0<<"\n";
        return;
    }


    for(ll i=0;i<n;i++)
    {
        while(m[pq.top()]==0) pq.pop();
        while(m[qq.top()]==0) qq.pop();
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}