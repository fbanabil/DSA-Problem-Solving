#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    map<ll,ll> need,got;
    cin>>n;
    ll min=INT_MAX;
    
    
    ll q=((n*(n+1))/2)-1;
    ll a[q];
    cout<<q<<"\n";
    for(ll i=0;i<q;i++) 
    {
        cin>>a[i];
        need[a[i]]++;
        got[a[i]]=0;
    }

    sort(a,a+q);

    for(ll i=0;i<q;i++) cout<<a[i]<<" ";
    cout<<"\n";
    vector<ll> v;

    for(ll i=0;i<q;i++)
    {
        if(need[a[i]]>got[a[i]])
        {
            cout<<a[i]<<" "<<got[a[i]]<<" "<<need[a[i]]<<"\n";
            v.push_back(a[i]);
            ll pp=0;
            for(ll j=i;j>=0;j--)
            {
                pp+=a[i];
                got[pp]++;
            }
        }
        
        if(v.size()==n) break;
    }

    for(auto i:v) cout<<i<<" ";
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