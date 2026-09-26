#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,p,q;
    cin>>n>>m>>p>>q;
    ll total=n*m;
    ll left=total-((p-1)*m+q);
    //cout<<left<<"\n";
    ll pp=n-p;
    ll ans=pp*m;
    ans+=(left-pp);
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