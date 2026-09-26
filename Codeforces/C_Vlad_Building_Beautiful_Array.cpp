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
        ll n;
        cin>>n;
        ll a[n];
        ll modd=999999999,meven=999999998,fodd=0,feven=0;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]%2==0)
            {
                feven=1;
                if(a[i]<meven) meven=a[i];
            }
            else
            {
                fodd=1;
                if(a[i]<modd) modd=a[i];
            }
        }       
        if(fodd!=feven) cout<<"YES\n";
        else
        {
            if(modd<meven) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }
    return 0;
}