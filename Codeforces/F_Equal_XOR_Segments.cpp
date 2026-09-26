#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
    ll n,q;
    cin>>n>>q;
    ll a[n];
    ll m[n+2];
    m[0]=0;
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        m[i+1]=m[i]^a[i];
    }
    map<ll,vector<ll>> mm;
    for(ll i=0;i<=n;i++)
    {
        mm[m[i]].push_back(i);
    }
    mm[0].push_back(n+1);
    while(q--)
    {
        ll l,r;
        cin>>l>>r;
        if (l==r) cout<<"NO\n";
        else if(m[l-1]==m[r]) cout<<"YES\n";
        else if(r-l+1>=3)
        {
            ll ppp,fff;

            ppp=*--lower_bound(mm[m[l-1]].begin(),mm[m[l-1]].end(),r);
            fff=*lower_bound(mm[m[r]].begin(),mm[m[r]].end(),l);
            if(ppp>fff) cout<<"YES\n";
            else cout<<"NO\n";
        }
        else cout<<"NO\n";
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}