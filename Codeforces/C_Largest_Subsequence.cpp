#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    string s;
    cin>>n;
    cin>>s;
    ll a[n],b[n],c[n+1],qq=0;
    for(ll i=0;i<n;i++)
    {
        a[i]=s[i]-'a'+1;
        b[i]=a[i];
        if(i>0 && a[i]>=a[i-1]) qq++;
    }
    if(qq==n-1)
    {
        cout<<0<<"\n";
        return;
    }
    ll mi=INT_MIN;
    for(ll i=n-1;i>=0;i--)
    {
        if(a[i]>mi) mi=a[i];
        c[i]=mi;
    }
    vector<ll> v;
    map<ll,ll> vis;
    //for(ll i=0;i<200005;i++) vis[i]=0;
    ll p=0,ppp=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]==c[i])
        {
            v.push_back(a[i]);
            vis[i]=1;
            p++;
            if(a[i]==c[0]) ppp++;
        }
    }
    

    ll q=v.size()-1;
    for(ll i=0;i<n;i++)
    {
        if(vis[i]==1)
        {
            a[i]=v[q];
            q--;
        }
    }
    //for(auto i:v) cout<<i<<" ";
    for(ll i=1;i<n;i++)
    {
        if(a[i]<a[i-1])
        {
            cout<<"-1\n";
            return;
        }
    }
    cout<<v.size()-1-ppp+1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}