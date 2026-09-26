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
        vector<pair<ll,ll>> v;
        ll p,a,b;
        for(ll i=0;i<n;i++)
        {
            pair<ll,ll> p1;
            cin>>a>>b;
            v.push_back(make_pair(a,b));
        }    
        sort(v.begin(),v.end());
        ll c=0,sum=0;
        for(ll i=n-1;i>=0;i--)
        {
            if(i<n-1 && v[i].first!=v[i+1].first) c=0;
            if(c>=v[i].first) continue;
            else {sum+=v[i].second;c++;}
        }
        cout<<sum<<"\n";
    }
    return 0;
}