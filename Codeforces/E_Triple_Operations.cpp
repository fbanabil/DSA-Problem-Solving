#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> th;

ll log_a_to_base_b(ll a,ll b)
{
    return log2(a) / log2(b);
}
 
void three()
{
    ll x=1;
    for(ll i=0;i<=18;i++) {
        th.push_back(x);
        x*=3;
    }
}

void solve()
{
    ll n,m;
    cin>>n>>m;
    ll ans=0,q=n;
    ll p=log_a_to_base_b(q,3)+1;
    ans+=p;
    ans+=(ans+log_a_to_base_b(q+1,3)+1);
    ll present=n+2;
    for(ll i=0;i<19;i++)
    {
        if(th[i]>m)
        {
            ans+=(m-present+1)*(i);
            break;
        }
        if(present<th[i])
        {
            ll q=(th[i]-present)*(i);
            ans+=(th[i]-present)*(i);
            present=th[i];
        }
        //cout<<th[i]<<" "<<present<<" "<<ans<<"\n";
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;
    three();
    while(T--) solve();
    return 0;

}