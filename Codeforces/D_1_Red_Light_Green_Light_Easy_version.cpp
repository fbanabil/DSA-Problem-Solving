#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool tryl(map<ll,ll> &left,map<ll,ll> &right,ll present,ll time,map<ll,ll> &dl,ll k,ll face,map<ll,ll> &vis)
{
    if(present==0) return false;
    if(vis[present]==3) return true;
    vis[present]+=1;
    if(dl[present]<=time)
    {
        if(face==1)
        {
            return tryl(left,right,left[present],time+present-left[present],dl,k,-1,vis);
        }
        else
        {
            return tryl(left,right,right[present],time+right[present]-present,dl,k,1,vis);
        }
    } 
    else
    {
        if(face==1)
        {
            return tryl(left,right,right[present],time+right[present]-present,dl,k,1,vis);
        }
        else
        {
            return tryl(left,right,left[present],time+present-left[present],dl,k,-1,vis);
        }
    }
}

void solve()
{
    ll n,k;
    cin>>n>>k;

    ll trl[n],dl[n];

    for(ll i=0;i<n;i++) cin>>trl[i];
    for(ll i=0;i<n;i++) cin>>dl[i];

    ll st;
    cin>>st;
    ll sts[st];
    for(ll i=0;i<st;i++) cin>>sts[i];

    map<ll,ll> left,right,dl2;
    
    for(ll i=0;i<n;i++)
    {
        for(ll j=i+1;j<n;j++)
        {
            ll prt=trl[j]-trl[i];
            ll testt=dl[i]+prt;
            if((testt-dl[j])%k==0)
            {
                right[trl[i]]=trl[j];
                break;
            }
        }
        for(ll j=0;j<i;j++)
        {
            ll prt=trl[i]-trl[j];
            ll testt=dl[i]+prt;
            if((testt-dl[j])%k==0)
            {
                left[trl[i]]=trl[j];
            }
        }
    }

    for(ll i=0;i<n;i++)
    {
        dl2[trl[i]]=dl[i];
    }


    for(ll i=0;i<st;i++)
    {
        ll f=0;
        for(ll j=0;j<n;j++)
        {
            if(trl[j]<sts[i]) continue;
            else
            {
                ll pr=trl[j]-sts[i];
                ll p=1e18/k+1;
                if(((pr-dl2[trl[j]])+p*k)%k==0)
                {
                    map<ll,ll> vis;
                    ll face=1;  
                    if(tryl(left,right,trl[j],pr,dl2,k,face,vis))
                    {
                        cout<<"NO\n";
                        f=1;
                    }
                    break;
                }
            }
        }
        if(f==0) cout<<"YES\n";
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