#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll fp(vector<ll> &v,ll n)
{
    ll mx=-1000000000000,mn=10000000000000000,cnt=0; 
   
    for(ll i=0;i<n;i++)
    {
        mx=max(mx,v[i]);
        mn=min(mn,v[i]);
    }

    ll p=(mx+mn)/2;
    for(ll i=0;i<n;i++)
    {
        v[i]=abs(v[i]-p);
    }
    return p;
}

bool ch(vector<ll> &v,ll n)
{
    ll cnt=0;
    for(ll i=0;i<n;i++) if(v[i]==0) cnt++;
    if(cnt==n) return true;
    else return false;
}

void solve()
{
    ll n;
    cin>>n;
    vector<ll> a(n),ans;

    for(ll i=0;i<n;i++) cin>>a[i];

    for(ll i=0;i<40;i++)
    {
        ans.push_back(fp(a,n));
    }
    if(ch(a,n))
    {
        cout<<40<<"\n";
        for(auto i:ans) cout<<i<<" ";
        cout<<"\n";
    }
    else
    {
        cout<<-1<<"\n";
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