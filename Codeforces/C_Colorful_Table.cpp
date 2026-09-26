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
        vector<pair<ll,ll>> v;
        map<ll,ll> min1,max1,mn,mx;
        for(ll i=0;i<n;i++) 
        {
            ll x;
            cin>>x;
            a[i]=x;
            mn[x]=10000000;
            v.push_back(make_pair(x,i+1));
        } 
        sort(v.begin(),v.end());
        
        ll p=1000000,q=0;
        for(ll i=v.size()-1;i>=0;i--)
        {
            if(v[i].second>q) q=v[i].second,max1[i+1]=q;
            else max1[i+1]=q;
            if(v[i].second<p) p=v[i].second,min1[i+1]=p;
            else min1[i+1]=p;
        }      

        for(ll i=0;i<v.size();i++)
        {
            ll x=max1[i+1],y=min1[i+1],z=v[i].second,p=v[i].first;
            mn[p]=min(mn[p],x);mn[p]=min(mn[p],y);mn[p]=min(mn[p],z);
            mx[p]=max(mx[p],x);mx[p]=max(mx[p],y);mx[p]=max(mx[p],z);
        }
        for(ll i=1;i<=k;i++)
        {
            if(mn[i]!=0) cout<<2*(mx[i]-mn[i]+1)<<" ";
            else cout<<0<<" ";
        }
        cout<<"\n";
        
    }
    return 0;
}