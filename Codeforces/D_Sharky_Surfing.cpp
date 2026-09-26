#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

class com1
{
    public:
    bool operator()(pair<ll,ll> a,pair<ll,ll> b)
    {
        if(a.second<b.second) return true;
        return false;
    }
};



void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    vector<pair<ll,ll>> intervals,powerups;

    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        intervals.push_back({x,y});
    }
    for(ll i=0;i<m;i++)
    {
        ll x,y;
        cin>>x>>y;
        powerups.push_back({x,y});
    }
    sort(intervals.begin(),intervals.end());
    sort(powerups.begin(),powerups.end());
    
    
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,com1> q;
    
    while(!q.empty())
    {
        cout<<q.top().first<<" "<<q.top().second<<"\n";
        q.pop();
    }
    ll l=0;
    ll power=1,ans=0;
    for(ll i=0;i<n;i++)
    {
        ll need=(intervals[i].second-intervals[i].first+2);
        if(need<=power) continue;
        while(powerups[l].first<=intervals[i].first && l<m)
        {
            q.push(powerups[l]);
            l++;
        }

        while(!q.empty())
        {
            if(power>=need) break;
            power+=q.top().second;
            q.pop();
            ans++;
        }
        if(power<need)
        {
            cout<<"-1\n";
            return;
        }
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