#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll *a=new ll[n];

    map<ll,ll> m;
    for(ll i=0;i<n;i++) cin>>a[i],m[a[i]]++;

    vector<ll> v;
    
    for(auto i:m) v.push_back(i.second);
    sort(v.begin(),v.end());
    ll c=0;
    for(ll i=0;i<v.size();i++)
    {

        if(v[i]<=k) k-=v[i],c++;
        else break;
    }
    n=v.size();
    if(c==n || c==n-1) cout<<1<<"\n";
    else cout<<v.size()-c<<"\n";

    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}