#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll m,n;
    cin>>n>>m;
    ll k=m+n+1;
    ll a[k],b[k];
    map<ll,pair<ll,ll>> prep,prea;
    ll x=0;
    for(ll i=0;i<k;i++) cin>>a[i];
    for(ll i=0;i<k;i++) cin>>b[i];
    ll sum_p=0,sum_a=0,n1=0,n2=0;
    map<ll,ll> posp,posa;
    vector<ll> v1,v2;
    for(ll i=0;i<k;i++)
    {
        sum_p+=a[i];
        sum_a+=b[i];
        if(a[i]>b[i]) 
        {
            v1.push_back(i);
            posp[i]=n1;
            n1++;
        }
        else 
        {
            v2.push_back(i);
            posa[i]=n2;
            n2++;
        }
    }
    ll tot_p=v1.size(),tot_a=v2.size();
    ll y=0;
    for(ll i=0;i<tot_p;i++)
    {
        prep[i]={x+a[v1[i]],y+b[v1[i]]};
        x+=a[v1[i]],y+=b[v1[i]];
    }
    x=0,y=0;
    for(ll i=0;i<tot_a;i++)
    {
        prea[i]={x+a[v2[i]],y+b[v2[i]]};
        x+=a[v2[i]],y+=b[v2[i]];
    }
    ll ans=0;
    for(ll i=0;i<k;i++)
    {
        ans=0;
        ll prp=tot_p,pra=tot_a;
        if(a[i]>b[i]) prp--;
        else pra--;
        
        if(prp>=n)
        {
            ll h=posp[i]+1;
            if(a[i]<b[i]) h=10000000000;
            if(h>n) 
            {
                ans+=prep[n-1].first;
                ll q=sum_a-(prep[n-1].second+b[i]);
                ans+=q;
            }
            else
            {
                ans+=prep[n].first-a[i];
                ll q=sum_a-(prep[n].second);
                ans+=q;
            }
            
        }
        else
        {
            ll h=posa[i]+1;
            if(a[i]>b[i]) h=100000000000;
            if(h>m) 
            {
                ans+=prea[m-1].second;
                ll q=sum_p-(prea[m-1].first+a[i]);
                ans+=q;
            }
            else
            {
                ans+=prea[m].second-b[i];
                ll q=sum_p-(prea[m].first);
                ans+=q;
            }
        }
        cout<<ans<<" ";
        
    }
    cout<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}