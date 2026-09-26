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
        ll n,x=0,f=0,p;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++) 
        {
            cin>>a[i];
        }
        sort(a,a+n);
        if(a[0]<0) cout<<a[0]<<"\n";
        else cout<<a[n-1]<<"\n";
        
    }
    return 0;
}