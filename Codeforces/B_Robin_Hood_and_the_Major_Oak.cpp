#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll sq(ll n)
{
    ll q=n*(n+1)*(2*(n+1));
    return q/6;
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll p=n-k,q=n;
    ll pp=q-p;
    ll qq=pp;
    p+=1;

    pp/=2;
    if(p%2==1 && qq%2==1) pp++;

    if(pp%2==0) cout<<"YES\n";
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}