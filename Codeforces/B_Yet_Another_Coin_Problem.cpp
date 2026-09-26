#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll cnt=0;
    set<ll> s1={1,3,6,10,15};
    set<ll> s2={2,4,7,9,11,12,13,16,18,20,21,25,30};
    set<ll> s3={5,8,17,22,24,27,14,26,19,23,28};
    if(n<=30)
    {
        ll ans=0;
        if(s1.count(n)) ans+=1;
        else if(s2.count(n)) ans+=2;
        else  if(s3.count(n)) ans+=3;
        else ans+=4;
        cout<<ans<<"\n";
        return;    
    }
    ll q=n/30;
    ll p=n-(30*q);
    ll ans=q*2;
    if(p==0)
    {
        cout<<ans<<"\n";
        return;
    }
    if(s1.count(p)) ans+=1;
    else if(s2.count(p)) ans+=2;
    else if(s2.count(p+15)) ans+=1;
    else if(s3.count(p+15)) ans+=2;
    else if(s3.count(p)) ans+=3;
    else ans+=4;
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