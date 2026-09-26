#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll harder(ll n) {return (n*(n-1))/2;}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        map<ll,ll> mp;
        vector<pair<ll,ll>> v;
        ll n,k,a,b;
        cin>>n>>k;
        for(ll i=0;i<k;i++)
        {
            cin>>a>>b;
            ll c=max(a,b);
            ll d=min(a,b);
            if(mp[c]<d) mp[c]=d;
        }
        ll low=1,high=1;
        for(ll i=1;i<=n;i++)
        {
            if(mp[i]<low) high=i;
            else
            {
                v.push_back(make_pair(low,i-1));
                low=mp[i]+1;
                high=i;
            }
            if(i==n && mp[i]<low) v.push_back(make_pair(low,high));
        }
        ll ans=0;

        for(ll i=0;i<v.size();i++) 
        {
            ans+=harder(v[i].second-v[i].first+1);
            if(i>0 && v[i-1].second>v[i].first)
            {
                ans-=harder(v[i-1].second-v[i].first+1);
            }
        }
        cout<<n+ans<<"\n";
    }
    return 0;
}