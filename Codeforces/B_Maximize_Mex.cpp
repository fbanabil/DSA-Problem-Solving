#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,x,mx=-1000000000000;;
    cin>>n>>x;
    ll a[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        mx=max(mx,a[i]);
    }

    sort(a,a+n);
    // for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    // cout<<"\n";
    ll present=0;
    for(ll i=0;i<n;i++)
    {
        //cout<<a[i]<<" ";
        //ll p=present;
        while(present<a[i])
        {
            ll q=present/x;
            //q=present/q;
            if(m[present%x]<=q)
            {
                cout<<present<<"\n";
                return;
            }
            present++;
        }
        present=a[i]+1;
        m[a[i]%x]++;
    }

   while(1)
    {
        ll q=present/x;
        //q=present/q;
        if(m[present%x]<=q)
        {
            cout<<present<<"\n";
            return;
        }
        present++;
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