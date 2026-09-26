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
        ll f=0,p=0,f1=0,f2=0;
        cin>>n;
        ll a[n];
        ll store=0,run=0,c=0;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i]; 
            if(i>0) store+=abs(a[i]-a[i-1]);           
        }       
        if(n==1) {cout<<n<<"\n";goto label;}
        
        for(ll i=1;i<n;i++)
        {
            if(a[i]==a[i-1]) continue;
            f2++;
            if(a[i]>a[i-1]) f=1;
            if(a[i]<a[i-1]) f=2;
            if(f!=p && f2!=1) f1++;
            p=f; 
        }
        if(f==0) cout<<"1\n";
        else cout<<f1+2<<"\n";
        label:;
    }
    return 0;
}