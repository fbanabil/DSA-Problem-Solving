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
        ll n,k;
        cin>>n>>k;
        ll a[n],p=0;
        memset(a,0,sizeof(a));
        for(ll i=0;i<n;i++)
        {
            if(i%k==0)
            {
                p++;
                a[i]=1;
            }
        }       
        if(a[n-1]!=1) p++;
        cout<<p<<"\n";
    }
    return 0;
}