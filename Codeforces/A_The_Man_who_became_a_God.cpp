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
        vector<ll> v;
        for(ll i=0;i<n;i++)       
        {
            cin>>a[i];
            if(i>0)
            {
                v.push_back(abs(a[i]-a[i-1]));
            }
        }
        sort(v.begin(),v.end());
        ll x=0;
        for(ll i=0;i<n-k;i++) x+=v[i];
        cout<<x<<"\n";
    }
    return 0;
}