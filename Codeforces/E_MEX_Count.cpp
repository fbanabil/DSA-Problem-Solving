#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
    ll n,extra=0,gotout=0;;
    
    cin>>n;

    vector<ll> a(n),unique,ans(n+2);
    map<ll,ll> cnt;
    map<ll,pair<ll,ll>> pos;

    for(ll i = 0; i < n; i++)
    {   
        cin>>a[i];
        cnt[a[i]]++;

        if(cnt[a[i]]<2)
        {
            unique.push_back(a[i]);
        } 
    }
    
    sort(unique.begin(),unique.end());
    
    ll pr_mex=unique.size();
    for(ll i=0;i<unique.size();i++)
    {
        if(i!=unique[i]) 
        {
            pr_mex=i;
            break;
        }
    }
    
    for(ll i=0;i<=pr_mex;i++)
    {  
        gotout+=cnt[i];

        if(i<pr_mex)
        {   
            ll p=i;
            pos[p].first=cnt[p];
            pos[p].second=cnt[p]+extra+(n-gotout);
        }
        else if(i==pr_mex) 
        {
            pos[pr_mex].first=0;
            pos[pr_mex].second=extra+(n-gotout);
        }

        extra+=cnt[i]-1;
    }
        
    for(auto i:pos)
    {
        if(i.second.second+1<=n+1)
        {
            ans[i.second.first]++;
            ans[i.second.second+1]--;
        }
    }

    cout<<1<<" ";
    for(ll i=1;i<n+1;i++)  
    {
        ans[i]=ans[i]+ans[i-1];
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}