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
        map<ll,pair<ll,ll>> mp;
        map<ll,ll> m,mm;
        for(ll i=0;i<n;i++) cin>>a[i];
        for(ll i=0;i<n;i++)    
        {
          ll p=i+1-m[a[i]];
          if(p>mp[a[i]].second) 
          {
            mp[a[i]].first=mp[a[i]].second;
            mp[a[i]].second=p;
          }
          else if(p>mp[a[i]].first) mp[a[i]].first=p;
          m[a[i]]=i+1;
        }

        for (ll i = 0; i < n; i++)
        {
          if(mm[a[i]]!=0) continue;
          ll q=n+1-m[a[i]];
          if (q>mp[a[i]].second)
          {
            mp[a[i]].first = mp[a[i]].second;
            mp[a[i]].second = q;
          }
          else if (q>mp[a[i]].first) mp[a[i]].first = q;
          mm[a[i]]++;
        }
        ll mi=100000000;  
        for(ll i=0;i<n;i++)
        {
          ll p=max(mp[a[i]].first,(mp[a[i]].second+1)/2);
          mi=min(p,mi);
        }
        cout<<mi-1<<"\n";
    }
    return 0;
}