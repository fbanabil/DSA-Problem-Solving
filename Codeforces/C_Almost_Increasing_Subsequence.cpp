#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n,k,c=0;
    map<ll,ll> m;
        cin>>n>>k;
        ll v[n];
        for(ll i=0;i<n;i++)
        {
            cin>>v[i];
        } 
        
        for(ll i=2;i<n;i++)
        {
            if(v[i]<=v[i-1] && v[i-1]<=v[i-2]) c++;
            m[i+1]=c;
        }

        for(ll i=0;i<k;i++)
        {
            ll l,r;
            cin>>l>>r;
            if(r-l<=1) cout<<r-l+1<<"\n";
            else cout<<r-l+1-(m[r]-m[l+1])<<"\n";           
        }
    return 0;
}