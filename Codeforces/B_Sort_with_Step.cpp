#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k;
        cin>>n>>k;
        ll a[n];
        map<ll,set<ll>> m;
        for(ll i=0;i<n;i++) 
        {
            cin>>a[i];
            m[(i+1)%k].insert(a[i]);
        }
        ll p=0;
        for(ll i=0;i<n;i++)
        {
            if(m[a[i]%k].count(a[i])) continue;
            else p++;
        }
        if(p==0) cout<<p<<"\n";
        else if(p==2) cout<<1<<"\n";
        else cout<<-1<<"\n";
    }
    return 0;
}