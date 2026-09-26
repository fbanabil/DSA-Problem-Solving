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
        ll n;
        cin>>n;
        vector<ll> v;
        map<ll,ll> m;   
        ll p=(n*(n-1))/2;
        ll a[p];
        for(ll i=0;i<p;i++) {cin>>a[i];m[a[i]]++;}
        sort(a,a+p,greater<int>());
        for(ll i=0;i<p;)
        {
            v.push_back(a[i]);
            i+=m[a[i]];
        }
        ll c[n];
        c[n-1]=a[0];
        ll j=0;
        for(ll i=0;i<v.size();i++)
        {
            while(m[v[i]]!=0)
            {
                c[n-j-1]=v[i];
                m[v[i]]-=j;
                j++;
            }
        }
        for(ll i=0;i<n;i++) cout<<c[i]<<" ";
        cout<<"\n";

    }
    return 0;
}