#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y,k;
    cin>>x>>y>>k;
    ll totx=0,toty=0;

    ll p=x*k;
    ll q=y*k;
    vector<pair<ll,ll>> ans;
    if(k==1)
    {
        cout<<x<<" "<<y<<"\n";
        return;
    }

    if(k%2==1) 
    {
        ans.push_back({x,y});
    }

    for(ll i=0;i<k/2;i++)
    {
        ans.push_back({x+i+1,y});
        ans.push_back({x-i-1,y});
    }

    for(auto i:ans)
    {
        cout<<i.first<<" "<<i.second<<"\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}