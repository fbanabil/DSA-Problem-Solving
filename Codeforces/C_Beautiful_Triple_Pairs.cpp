#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],ans=0;
    for(ll i=0;i<n;i++) cin>>a[i];
    map<pair<ll,ll>,vector<ll>> before,middle,after;
    for(ll i=0;i<n-2;i++)
    {
        before[{a[i+1],a[i+2]}].push_back(a[i]);
        middle[{a[i],a[i+2]}].push_back(a[i+1]);
        after[{a[i],a[i+1]}].push_back(a[i+2]);
    }
    //before[{a[n-2],a[n-1]}].push_back(a[n-3]);

    for(auto i:before)
    {
        ll q=0;
        map<ll,ll> mm;
        //cout<<i.first.first<<" "<<i.first.second<<":";
        for(auto j:i.second)
        {
            mm[j]++;
           //cout<<j<<" ";
        }
        //cout<<"\n";
        if(mm.size()>1)
        {
            ll f=0,x=0;
            for(auto j:mm)
            {
                
                if(f==0) 
                {
                    f=1;
                    x+=j.second;
                }
                else
                {
                    q=q+(x*j.second);
                    x+=j.second;
                }
                    
            }
            ans+=q;
        }
        
    }
    for(auto i:middle)
    {
       ll q=0;
        map<ll,ll> mm;
        //cout<<i.first.first<<" "<<i.first.second<<":";
        for(auto j:i.second)
        {
            mm[j]++;
           //cout<<j<<" ";
        }
        //cout<<"\n";
        if(mm.size()>1)
        {
            ll f=0,x=0;
            for(auto j:mm)
            {
                
                if(f==0) 
                {
                    f=1;
                    x+=j.second;
                }
                else
                {
                    q=q+(x*j.second);
                    x+=j.second;
                }
                    
            }
            ans+=q;
        }
    }
    for(auto i:after)
    {
       ll q=0;
        map<ll,ll> mm;
        //cout<<i.first.first<<" "<<i.first.second<<":";
        for(auto j:i.second)
        {
            mm[j]++;
           //cout<<j<<" ";
        }
        //cout<<"\n";
        if(mm.size()>1)
        {
            ll f=0,x=0;
            for(auto j:mm)
            {
                
                if(f==0) 
                {
                    f=1;
                    x+=j.second;
                }
                else
                {
                    q=q+(x*j.second);
                    x+=j.second;
                }
                    
            }
            ans+=q;
        }
    }
    //for(auto i:before[{4,5}])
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