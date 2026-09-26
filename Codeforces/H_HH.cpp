#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool try1(ll *a,ll n,ll p,ll k)
{
    ll x=0;

    for(ll i=0;i<n;i++)
    {
        if(a[i]>=p) x=0;
        else x++;

        if(x>k) return false;
    }

    return true;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll k,n;
    cin>>k>>n;

    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll ans=100;

    for(ll i=50;i>=-50;i--)
    {
        bool q=try1(a,n,i,k);
        if(q)
        {
            cout<<i;
            return 0;
        }
    }
    
    cout<<-50;
    return 0;
}