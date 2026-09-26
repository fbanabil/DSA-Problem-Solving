#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    //cin>>T;
    
        ll n;
        cin>>n;
        ll a[n];
        map<ll,ll> pref,post;
        ll p=0;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            p=(p^a[i]);
            pref[i+1]=p;
        }
        ll tot=p;  
        p=0;
        for(ll i=n-1;i>=0;i--)
        {
            p=(p^a[i]);
            post[i+1]=p;
        }     
        p=0;
        ll ans=0,w;
        //cout<<post[n+1];
        for(ll i=1;i<=n;i++)
        {
            p=0,w=1;
            for(ll j=i;j<=n;j++)
            {
                ll q=(tot^pref[i-1]^post[j+1]);
                q=(w*q);
                p+=q;
                p=p;//cout<<q<<" ";
                w++;
            }
            ans+=p;ans=ans;
        }
        cout<<ans%998244353<<"\n";
    
    return 0;
}