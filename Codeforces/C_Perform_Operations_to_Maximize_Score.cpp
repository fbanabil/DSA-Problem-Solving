#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool check(vector<pair<ll,ll>> &v,ll n,ll need,ll k,ll mid)
{
    ll p=0;
    for(ll i=n-1;i>=0;i--)
    {
        if(v[i].first>=mid) 
        {
            p++;
            continue;
        }
        else if(v[i].second==1)
        {
            ll q=mid-v[i].first;
            if(q<=k) 
            {
                k-=q;
                p++;
            } 
        }
    }
    if(p>=need) return true;
    else return false;

}
void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    vector<pair<ll,ll>> v;

    for(ll i=0;i<n;i++)
    {
        ll p;
        cin>>p;
        v.push_back({a[i],p});
    }

    sort(v.begin(),v.end());
    // for(auto i:v)
    // {
    //     cout<<i.first<<" "<<i.second<<"\n";
    // }

    ll need=(n+1)/2+1;
    ll ans=0;
    ll m=n-need;
    if(v[n-1].second==1) ans=v[m].first+k+v[n-1].first;
    for(ll i=0;i<n-1;i++)
    {
        if(v[i].second==1 && v[i].first+k>v[n-1].first)
        {
            ll mid=n-need;
            if(i<=mid) ans=max(ans,v[mid+1].first+v[i].first+k);
            else ans=max(ans,v[mid].first+v[i].first+k);
            //cout<<mid<<"\n";
        }
    }

    ll l=0,h=k+v[n-1].first,mid;
    //cout<<need<<"\n";
    while(l<=h)
    {
        mid=(l+h)/2;
        bool kk=check(v,n,need,k,mid);
        //cout<<mid<<" "<<kk<<"\n";
        if(kk)
        {
            ans=max(ans,max(mid,v[n-1].first)+mid);
            l=mid+1;
        }
        else h=mid-1;
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}