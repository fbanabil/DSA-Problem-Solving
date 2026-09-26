#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    
    ll a[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        m[a[i]]++;
    }

    ll k=n-2;
    for(ll i=1;i<=sqrt(k);i++)
    {
        if(m[i]!=0)
        {
            if(k%i==0)
            {
                if(m[k/i]!=0)
                {
                    if(i!=k/i)
                    {
                        cout<<i<<" "<<k/i<<"\n";
                        return;
                    }
                    if(m[i]>1)
                    {
                        cout<<i<<" "<<i<<"\n";
                        return;
                    }
                }
            }
        }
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