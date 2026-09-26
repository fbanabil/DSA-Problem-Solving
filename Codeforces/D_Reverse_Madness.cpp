#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    //cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        ll a[n+1],b[n+1];
        for(ll i=0;i<n;i++) cin>>a[i];
        for(ll i=0;i<n;i++) cin>>b[i];
        ll q;
        cin>>q;
        map<pair<ll,ll>,ll> m;
        ll c[q];
        for(ll i=0;i<q;i++) cin>>c[i];
        //sort(c,c+q);
        ll p=0;
        for(ll i=0;i<q;i++)
        {

        }
    }
    return 0;
}