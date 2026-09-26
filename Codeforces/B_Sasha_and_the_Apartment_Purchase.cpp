#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll combine(vector<pair<ll,ll>> &vp)
{
    sort(vp.begin(),vp.end());
    return (vp[2].second-vp[0].first+1);
}

void solve()
{
    ll n,k;
    cin>>n>>k;

    vector<ll> v(n);
    for(ll i=0;i<n;i++) cin>>v[i];

    sort(v.begin(),v.end());

    vector<pair<ll,ll>> ans;

    if(n&1)
    {
        ans.push_back({v[n/2],v[n/2]});
    }
    else
    {
        ans.push_back({v[(n/2)-1],v[n/2]});
    }

    ll q=n-k;
    
    vector<ll> v1,v2;
    for(ll i=0;i<q;i++) v1.push_back(v[i]);

    if(q&1)
    {
        ans.push_back({v1[q/2],v1[q/2]});
    }
    else
    {
        ans.push_back({v1[(q/2)-1],v1[q/2]});
    }

    for(ll i=k;i<n;i++) v2.push_back(v[i]);

    if(q&1)
    {
        ans.push_back({v2[q/2],v2[q/2]});
    }
    else
    {
        ans.push_back({v2[(q/2)-1],v2[q/2]});
    }

    //for(auto i:ans) cout<<i.first<<" "<<i.second<<"\n";
    cout<<combine(ans)<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}