#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    
    ll a[n],sum=0;
    map<ll,ll> m;
    
    for(ll i=0;i<n;i++) cin>>a[i],sum+=a[i],m[a[i]]++;

    sort(a,a+n);

    if(a[n-1]-a[0]-1>k)
    {
        cout<<"Jerry\n";
    }
    else if(a[n-1]-a[0]-1==k && m[a[n-1]]>1)
    {
        cout<<"Jerry\n";
    }
    else
    {
        if(sum&1)
        {
            cout<<"Tom\n";
        }
        else cout<<"Jerry\n";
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