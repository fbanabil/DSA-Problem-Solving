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
        ll n,p,q,r=1,k;
        cin>>n>>k;
        ll a[n];
        ll max=1;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
        }    
        sort(a,a+n);
        for(ll i=1;i<n;i++)
        {
            if(a[i]-a[i-1]<=k)
            {
                r++;
                if(r>max) max=r;
            }
            else 
            {
                r=1;
            }
        }
        cout<<n-max<<"\n";
    }
    return 0;
}