#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    vector<ll> a(n+1);
    for(ll i=0;i<n;i++) cin>>a[i];
    a[n]=0;
    

    if(n==k)
    {
        ll pr=1;
        for(ll i=1;i<n;i+=2)
        {
            if(a[i]!=pr)
            {
                cout<<pr<<"\n";
                return;
            }
            pr++;
        }
        cout<<a[n-1]+1<<"\n";
        return;
    }

    for(ll i=1;i<n;i++)
    {
        if(a[i]!=1)
        {
            if(2+n-i-1>=k) 
            {
                cout<<1<<"\n";
                return;
            }
        }
    }

    cout<<2<<"\n";

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}