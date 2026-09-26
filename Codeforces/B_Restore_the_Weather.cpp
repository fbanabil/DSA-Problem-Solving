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
        ll a[n],b[n],c[n];
        map<ll,vector<ll>> m1;
        for(ll i=0;i<n;i++) {cin>>a[i];c[i]=a[i];}
        for(ll i=0;i<n;i++)  cin>>b[i];
        sort(a,a+n);
        sort(b,b+n);
        for(ll i=0;i<n;i++)
        {
            m1[a[i]].push_back(b[i]);
        }
        for(ll i=0;i<n;i++)
        {
            cout<<m1[c[i]][0]<<" ";
            m1[c[i]].erase(m1[c[i]].begin());
        }
        cout<<"\n";
    }
    return 0;
}