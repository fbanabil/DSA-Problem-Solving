#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,d,k;
    cin>>n>>d>>k;

    map<ll,ll> start,finish;

    vector<pair<ll,ll>> v;
    for(ll i=0;i<k;i++)
    {
        ll x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }

    //sort(v.begin(),v.end());
    // for(auto i:v)
    // {
    //     cout<<i.first<<" "<<i.second<<"\n";
    // }

    for(ll i=0;i<=n;i++) start[i]=0,finish[i]=0;

    for(auto i:v)
    {
        start[i.first]+=1;
        finish[i.second]+=1;
    }

    for(ll i=1;i<=n;i++)
    {
        start[i]=start[i-1]+start[i];
        finish[i]=finish[i-1]+finish[i];
    }

    // for(ll i=1;i<=n;i++) cout<<start[i]<<" ";
    // cout<<"\n";
    // for(ll i=1;i<=n;i++) cout<<finish[i]<<" ";
    // cout<<"\n";
    ll mx=-1,mxin=-1;
    ll mn=100000000000000,mnin=-1;

    for(ll i=1;i<=n-d+1;i++)
    {
        ll q=start[i+d-1]-start[i];
        //cout<<i<<" "<<q<<" ";
        q+=(start[i]-finish[i-1]);
        //cout<<q<<"\n";
        if(q>mx)
        {
            mx=q;
            mxin=i;
        }

        if(q<mn)
        {
            mn=q;
            mnin=i;
        }
    }

    cout<<mxin<<" "<<mnin<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}