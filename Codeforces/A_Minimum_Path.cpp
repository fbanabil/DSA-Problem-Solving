#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }

    vector<ll> ans;
    ans.push_back(a[0]);

    ll c=1;

    ll i=0,f=0;
    while(c<n)
    {
       
        if(i+2<=n-2)

        ans.push_back(a[i]);
        c++;
    }
    for(auto i:ans) cout<<i<<" ";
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