#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll f=0,cnt=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]!=0 && f==0)
        {
            cnt++;
            f=1;
        } 
        else if(a[i]!=0 && f==1) continue;
        else f=0;
    }

    if(cnt>=2) cout<<2<<"\n";
    else cout<<cnt<<"\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}