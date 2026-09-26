#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,a,b;
        map<ll,pair<ll,ll>>  p;
        cin>>n>>k>>a>>b;
        ll x,y;
        for(ll i=1;i<=n;i++)
        {
            cin>>x>>y;
            p[i]={x,y};
        }
        if(a<=k && b<=k) cout<<0<<"\n";
        else
        {
            ll min1=100000000000,min2=10000000000;
            ll qq=abs(p[a].first-p[b].first)+abs(p[a].second-p[b].second);
            for(ll i=1;i<=k;i++)
            {
                ll q1=abs(p[a].first-p[i].first)+abs(p[a].second-p[i].second);
                if(q1<min1) min1=q1;
                ll q2=abs(p[b].first-p[i].first)+abs(p[b].second-p[i].second);
                if(q2<min2) min2=q2;
            }
            ll min3=min(qq,min1+min2);
            cout<<min3<<"\n";
        }
    }
    return 0;
}