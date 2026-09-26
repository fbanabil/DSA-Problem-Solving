#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    map<ll,ll> m2;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i],m2[b[i]]++;
    map<ll,ll> m;
    ll q;
    cin>>q;
    ll p[q];
    for(ll i=0;i<q;i++)
    {
        cin>>p[i];
        m[p[i]]++;
    }
    if(m2[p[q-1]]==0)
    {
        cout<<"NO\n";
        return;       
    }
    for(ll i=0;i<n;i++)
    {       
       if(a[i]!=b[i])
       {
            if(m[b[i]]<1) 
            {
                cout<<"NO\n";
                return;
            }   
            m[b[i]]--;
       }
    }

    cout<<"YES\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}