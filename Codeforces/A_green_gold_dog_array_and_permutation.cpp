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
        map<ll,vector<ll>> m;
        ll n;
        cin>>n;
        ll a[n],b[n];
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            b[i]=a[i];
        }       
        sort(a,a+n);
        ll p=1;
        for(ll i=n-1;i>=0;i--)
        {
            m[a[i]].push_back(p);
            p++;
        }

        for(ll i=0;i<n;i++)
        {
            cout<<m[b[i]][0]<<" ";
            m[b[i]].erase(m[b[i]].begin());
        }
        cout<<"\n";
    }
    return 0;
}