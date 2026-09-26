#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool isPossible(vector<ll> &v1,ll n,vector<ll> &niche,vector<ll> &index)
{
    ll cnt=0;
    for(ll i=0;i<n;i++)
    {
        if(v1[i]==niche[v1[i]]) cnt++;
        ll under=niche[v1[i]];
        if(niche[under]!=v1[i]) return false;
    }
    if(cnt<1) return true;
    else if(cnt==1 && (n&1)) return true;
    else return false;
}

void solve()
{
    ll n;
    cin>>n;

    vector<ll> v1(n),v2(n);

    for(ll i=0;i<n;i++) cin>>v1[i];
    for(ll i=0;i<n;i++) cin>>v2[i];

    vector<ll> niche(n+1),index(n+1);
    
    for(ll i=0;i<n;i++)
    {
        niche[v1[i]]=v2[i];
        index[v1[i]]=i;
    }
    if(!isPossible(v1,n,niche,index))
    {
        cout<<-1<<"\n";
        return;
    }

    vector<pair<ll,ll>> ans;

    for(ll i=1;i<=n;i++)
    {
        if(i==niche[i])
        {
            if(index[i]!=n/2)
            {
                ll temp=index[i];
                index[i]=n/2;
                index[v1[n/2]]=temp;
                swap(v1[n/2],v1[temp]);
                ans.push_back({temp,n/2});
            }
        }
        else
        {
            ll presentIndex=index[i];
            ll nicherindex=index[niche[i]];
            ll nichease=niche[i];

            if(nicherindex!=n-presentIndex-1)
            {
                ans.push_back({nicherindex,n-presentIndex-1});
                index[v1[nicherindex]]=n-presentIndex-1;
                index[v1[n-presentIndex-1]]=nicherindex;
                swap(v1[nicherindex],v1[n-presentIndex-1]);
            }
        }      
    }

    cout<<ans.size()<<"\n";
    for(auto i:ans)
    {
        cout<<i.first+1<<" "<<i.second+1<<"\n";
    }

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}