#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll scroll,health,reg;
    cin>>scroll>>health>>reg;
    ll mx=health;
    map<ll,vector<pair<ll,ll>>> m;
    for(ll i=0;i<scroll;i++)
    {
        ll x,y;
        cin>>x>>y;
        m[x].push_back({y,i+1});
    }
    ll c=10000;
    //for(auto i:m) sort(i.second.begin(),i.second.end(),greater<pair<ll,ll>>());
    ll time=0;
    ll ok=101;
    vector<pair<ll,ll>> ans;
    priority_queue<pair<ll,ll>> q;

    ll damage=0;

    while(true)
    {
        double curper=double(double(health)/double(mx)*100);
        if(curper!=(int)curper) curper=(int)curper+1;
        for(ll i=curper;i<ok;i++)
        {
            if(m[i].size()!=0)
            {
                for(auto j:m[i])
                {
                    q.push({j.first,j.second});
                }
            }
        }
        ok=curper;
        pair<ll,ll> p;

        if(q.empty() && damage<=reg) 
        {
            cout<<"NO\n";
            return;
        }

        if(q.empty())
        {
            health-=(damage-reg);
            time++;
            //cout<<health<<"\n";
            if(health<=0) break;
            continue;
        }
        p=q.top();
        q.pop();

        ans.push_back({time,p.second});
        time++;

        damage+=p.first;
        if(health-damage+reg<=0)
        {
            //time++;
            break;
        }
        health=min(health-damage+reg,mx);
    }

    cout<<"YES\n";
    cout<<time<<" "<<ans.size()<<"\n";
    for(auto i:ans)
    {
        cout<<i.first<<" "<<i.second<<"\n";
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    ///   cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}