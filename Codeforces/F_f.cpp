#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    ll sum=0,cnt=0;
    vector<ll> v;
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        sum+=a[i];
        if(a[i]%2==1) 
        {
            cnt++;
            v.push_back(i);
        }
    }
    ll l,r;
    cin>>l>>r;
    if(cnt==0)
    {
        cout<<0<<"\n";
        return;
    }
    if(sum%2==1) 
    {
        cout<<"-1\n";
        return;
    }

    ll k=min(l,r),sum1=0,sum2=0;
    for(ll i=0;i<v.size()-1;i+=2)
    {
        ll p=v[i+1]-v[i];
        sum1+=p;
    }
    
    sum2+=(n-v[v.size()-1]+v[0]);
    
    for(ll i=1;i<v.size()-1;i+=2)
    {
        ll p=v[i+1]-v[i];
        sum2+=p;
    }
    cout<<min(sum1*k,sum2*k)<<"\n";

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