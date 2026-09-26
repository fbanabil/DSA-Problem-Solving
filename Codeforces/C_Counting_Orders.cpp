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
        ll a[n],b[n];
        for( ll i=0;i<n;i++) cin>>a[i];
        for( ll i=0;i<n;i++) cin>>b[i];
        sort(a,a+n);
        sort(b,b+n);
        ll m=0;
        for(ll i=0;i<n;i++)
        {
            if(a[i]>b[i]) m++;
        }
        ll k=0,sum=1,p=0;
        if(m!=n) 
        {
            cout<<"0\n";
            goto label;
        }       
        for(ll i=0;i<n;i++)
        {
            if(k==n-1 && a[k]<=b[k])
            {
                sum=0;
                break;
            }
            if(b[i]<a[k]) p++;
            else
            {
                sum=(sum*p)%1000000007;
                p--;
                i--;
                k++;
            }
            if(i==n-1)
            {
                while(p!=0)
                {
                    sum=(sum*p)%1000000007;
                    p--;
                }
            }
            
        }   
        cout<<sum%1000000007<<"\n";
        label:;    
    }
    return 0;
}