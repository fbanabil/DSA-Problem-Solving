#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll st=0,ans=0;
    map<ll,pair<ll,ll>> m;
    ll pre=a[n-1],count=0;
    for(ll i=n-1;i>=0;i--)
    {
        if(i==0 && a[i]==3) 
        {
            m[i]=make_pair(pre,count);break;
            count=0;
        }
        if(i==n-1 && a[i]==3) 
        {
            m[i]=make_pair(-1,count);
            continue;
        }

        if(a[i]!=3) pre=a[i];
        if(i>0 && a[i]==3 && a[i-1]==3) 
        {
            m[i]=make_pair(-1,count);
            count++;
        }
        if(i>0 && a[i]==3 && a[i-1]!=3)
        {
            m[i]=make_pair(pre,count);
            count=0;
        }
    }
    //cout<<m.size()<<"\n";

    // for(auto i:m)
    // {
    //     cout<<i.first<<" "<<i.second.first<<" "<<i.second.second<<"\n";
    // }

    for(ll i=0;i<n;i++)
    {
        if(st==0)
        {
            if(a[i]==0) st=0,ans++;
            else if(a[i]==1) st=1;
            else if(a[i]==2) st=2;
            else if(a[i]==3)
            {
                if(m[i].first==-1 || m[i].first==0) st=1;
                else
                {
                    if(m[i].second%2==1) st=m[i].first;
                    else 
                    {
                        if(m[i].first==1) st=2;
                        else st=1;
                    }
                }
            }
        }
        else if(st==1)
        {
            if(a[i]==1)
            {
                ans++;
                st=0;
            }
            else if(a[i]==2 || a[i]==3) st=2;
            else if(a[i]==0) ans++,st=0;
        }
        else if(st==2)
        {
            if(a[i]==2)
            {
                ans++;
                st=0;
            }
            else if(a[i]==1 || a[i]==3) st=1;
            else if(a[i]==0) ans++,st=0;
        }
        //cout<<i<<" "<<st<<" "<<ans<<"\n";
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}