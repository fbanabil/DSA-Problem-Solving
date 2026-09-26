#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,x,min=1000000000,max=-1000000000;
        cin>>n>>k>>x;
        ll p=2*(k-x);
        ll a[n],b[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        for(ll i=0;i<n;i++)
        {
            cin>>b[i];
            ll q=a[i]-b[i];
            if(q>max) max=q;
            if(q<min) min=q;
        }       
        if((max-min)<=p) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}