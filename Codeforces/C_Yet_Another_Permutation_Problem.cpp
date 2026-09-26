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
        ll a[n+1];
        for(ll i=0;i<n+1;i++) a[i]=0;
        for(ll i=1;i<=n;i++)
        {
            if(a[i]==0)
            {
                ll p=i;
                while(p<=n)
                {
                    cout<<p<<" ";
                    p*=2;
                    if(p<=n) a[p]++;
                }
            }
        }       
        cout<<"\n";
    }
    return 0;
}