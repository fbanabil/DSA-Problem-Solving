#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,vector<ll>> mp;
    for(ll i=0;i<n;i++)
    {
        mp[a[i]%k].push_back(a[i]);
    }
    ll f=0;
    for(auto i:mp) if(i.second.size()%2==1) f++;
    if(n%2==0 && f>0)
    {
        cout<<"-1\n";
        return;
    }
    if(n%2==1 && (f==0 || f>1))
    {
        cout<<"-1\n";
        return;
    }
    ll ans=0;
    for(auto i:mp)
    {
        map<ll,ll> pr1;
        for(ll j=0;j<i.second.size();j++)
        {
            pr1[i.second[j]]++; 
        } 
        vector<ll> v1;
        for(ll j=0;j<i.second.size();j++)
        {
            if(pr1[i.second[j]]%2==1) v1.push_back(i.second[j]); 
        } 
        sort(v1.begin(),v1.end());
        if(v1.size()%2==0)
        {
            for(ll j=1;j<v1.size();j+=2)
            {
                ans+=(abs(v1[j]-v1[j-1])/k);
            }
        }
        else
        {
            ll mn=100000000000000,sm=0;
            map<ll,ll> m,p;
            for(ll j=1;j<v1.size();j+=2)
            {
                m[j]=m[j-2]+v1[j]-v1[j-1];
            } 
            for(ll j=v1.size()-1;j>0;j-=2)
            {
                p[j-1]=p[j+1]+v1[j]-v1[j-1];
            }
            for(ll j=0;j<v1.size();j++)
            {
                if(j%2==0)
                {
                    mn=min(mn,m[j-1]+p[j+1]);
                }
                else 
                {
                    mn=min(mn,m[j-2]+p[j+2]+v1[j+1]-v1[j-1]);
                }
            }
            ans+=mn/k;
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