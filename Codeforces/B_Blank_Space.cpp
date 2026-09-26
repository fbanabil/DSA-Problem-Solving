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
        for(ll i=0;i<n;i++) cin>>a[i];
        ll p=0,k=0;
        for(ll i=0;i<n;i++)
        {
            if(a[i]==0) p++;
            else if(a[i]==1)
            {
                p=0;
            }
            k=max(p,k);
        }       
        cout<<k<<'\n';
    }
    return 0;
}