#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll sum(ll n){return (n*(n+1))/2;}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,t;
        cin>>n>>k>>t;
        ll a[n];
        ll c=0,s=0;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]<=t)
            {
                c++;
            }
            else
            {
                if(c>=k) s+=sum(c-k+1);
                c=0;
            }
            if(i==n-1)
            {
                if(c>=k) s+=sum(c-k+1);
            }
        }    
        cout<<s<<"\n";
    }
    return 0;
}