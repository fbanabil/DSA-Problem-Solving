#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],vis[101];
    for(ll i=0;i<101;i++) vis[i]=0;
    map<ll,vector<ll>> m;
    for(ll i=0;i<n;i++) {cin>>a[i];m[a[i]].push_back(i);}
    ll c=0;
    for(ll i=0;i<n;i++)
    {
        ll q=0;
        if(m[a[i]].size()>1 && vis[a[i]]==0)
        {
            vis[a[i]]++;
            if(c==0)
            {
                q=0;
                for(auto j:m[a[i]])
                {
                    if(q==0) {a[j]=1;q=1;}
                    else a[j]=2;
                }

            }
            else
            {
                q=0;
                for(auto j:m[a[i]])
                {
                    if(q==0) {a[j]=1;q=1;}
                    else a[j]=3;
                }

            }
            c++;
            
        }
    }
    for(ll i=0;i<n;i++)
    {
        if(a[i]<1 || a[i]>3) a[i]=3;
    }

    if(c>1)
    {
        for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    }
    else cout<<"-1";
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