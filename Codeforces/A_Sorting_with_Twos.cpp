#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
set<ll> s;

ll p[20+1];
void f()
{
    ll i=0;
    while(pow(2,i)<=1000)
    {
        s.insert(pow(2,i));
        i++;
    }
}
void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    f();
    //for(auto i:s) cout<<i;
    for(ll i=0;i<n-1;i++)
    {
        if(s.count(i+1)==0)
        {
            if(a[i]>a[i+1])
            {
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
    

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}