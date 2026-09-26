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
        ll n,low=0,high=10000000000,p=0,f=0;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++) {cin>>a[i];}
        ll i=0;
        while(low<=high)
        {
            if(a[i]>a[i+1])
            {
                if((a[i]+a[i+1])%2==0)
                {
                    p=(a[i]+a[i+1])/2;
                    if(p>low) low=p;
                }
                else
                {
                    p=((a[i]+a[i+1])/2)+1;
                    if(p>low) low=p;
                }
            }
            else if(a[i]<a[i+1])
            {
                if((a[i]+a[i+1])%2==0)
                {
                    p=(a[i]+a[i+1])/2;
                    if(p<high) high=p;
                }
                else
                {
                    p=((a[i]+a[i+1])/2);
                    if(p<high) high=p;
                }
            }         
            if(i==n-2) break;
            i++;
        }
        if(low<=high) cout<<low<<"\n";
        else cout<<"-1\n";
        
    }
    return 0;
}