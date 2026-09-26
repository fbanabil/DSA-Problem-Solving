#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll f=0;
    for(ll i=1;i<n-1;i++)
    {
        if(__gcd(a[i-1],a[i])>__gcd(a[i],a[i+1])) f=1;
    }
    if(f==0)
    {
        cout<<"YES\n";
        return;
    }
    f=0;
    for(ll i=1;i<n-1;i++)
    {
        if(__gcd(a[i-1],a[i])>__gcd(a[i],a[i+1]))
        {
            vector<ll> v;
            for(ll j=0;j<n;j++)
            {
                if(j!=i-1) v.push_back(a[j]);
            }
            if(v.size()==2)
            {
                cout<<"YES\n";
                return;
            }
            for(ll j=1;j<v.size()-1;j++)
            {
                if(__gcd(v[j-1],v[j])>__gcd(v[j],v[j+1])) f=1;
            }
            if(f==0)
            {
                cout<<"YES\n";
                return;
            }
            f=0;
            v.clear(); 
            for(ll j=0;j<n;j++)
            {
                if(j!=i) v.push_back(a[j]);
            }
            if(v.size()==2)
            {
                cout<<"YES\n";
                return;
            }
            for(ll j=1;j<v.size()-1;j++)
            {
                if(__gcd(v[j-1],v[j])>__gcd(v[j],v[j+1])) f=1;
            }
            if(f==0)
            {
                cout<<"YES\n";
                return;
            }
            f=0;
            v.clear(); 
            for(ll j=0;j<n;j++)
            {
                if(j!=i+1) v.push_back(a[j]);
            }
            if(v.size()==2)
            {
                cout<<"YES\n";
                return;
            }
            for(ll j=1;j<v.size()-1;j++)
            {
                if(__gcd(v[j-1],v[j])>__gcd(v[j],v[j+1])) f=1;
            }
            if(f==0)
            {
                cout<<"YES\n";
                return;
            }
            f=0;
            v.clear();
            break;          
        }
    }
    cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}