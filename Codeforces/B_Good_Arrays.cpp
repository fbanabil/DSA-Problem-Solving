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
        ll n,sum=0;
        cin>>n; 
        ll a[n];
        for(ll i=0;i<n;i++) {cin>>a[i];sum+=a[i];}
        ll p=0; 
        for(ll i=0;i<n;i++)
        {
            if(a[i]!=1) p+=1;
            else p+=2;
        }
        if(p<=sum && n!=1) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}