#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[k];
    for(ll i=0;i<k;i++) cin>>a[i];
    ll q=1e11;
    for(ll i=k-1;i>0;i--)
    {
        if(i!=0)
        {
            ll p=a[i]-a[i-1];
            if(p>q) 
            {
                cout<<"No\n";return;
            }
            q=p;
        }
    }
    ll avail=n-k+1;
    ll max=avail*q;
    if(k==1) max=1e11;
    //cout<<avail<<" "<<q<<" "<<max;
    if(a[0]>max) cout<<"No\n";
    else cout<<"Yes\n";
}



int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}