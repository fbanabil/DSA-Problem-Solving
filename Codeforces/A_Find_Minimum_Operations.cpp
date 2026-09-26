#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll logg(ll a,ll b)
{
    ll p=log2(a);
    ll q=log2(b);
    return (p/q);
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll p=k;
    if(k==1 || k>n) 
    {
        cout<<n<<"\n";
        return;
    }
    ll ans=0;
    while(n!=0)
    {
        if(n<p)
        {
            ans+=n;
            break;
        }
        ll pp=p;
        while(1)
        {
            ll qq=pp*p;
            if(qq>n) break;
            else pp=qq;
        }
        n-=pp;
        ans++;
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