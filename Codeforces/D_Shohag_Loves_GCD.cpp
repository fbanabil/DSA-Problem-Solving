#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,mx=-1;
    cin>>n>>k;
    ll *a=new ll[k];
    for(ll i=0;i<k;i++) 
    {
        cin>>a[i];
        mx=max(mx,a[i]);
    }
    // for(ll i=0;i<k;i++) cout<<a[i]<<" ";
    // cout<<"\n";
    ll l=0;
    ll *ans=new ll[n+1];

    sort(a,a+k,greater<ll>());
    map<ll,ll> m;
    for(ll i=0;i<k-1;i++) m[a[i]]=a[i+1];
    

    ans[1]=mx;
    //cout<<mx<<"\n";
    for(ll i=1;i<=n/2;i++)
    {
        for(ll j=2*i;j<=n;j+=i)
        {
            if(m[ans[i]]==0)
            {
                cout<<"-1\n";
                return;
            }
            ans[j]=m[ans[i]];
        }
    }

    for(ll i=1;i<=n;i++) cout<<ans[i]<<" ";
    cout<<"\n";

    delete[] a;
    delete[] ans;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}