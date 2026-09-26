#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n;
    cin>>n;
    ll a[n+1],ans=0;
    
    for(ll i=0;i<n;i++)  cin>>a[i];

    for( ll i=0;i<n;i++)
    {
        if(i-1>=0 && a[i-1]>0) a[i-1]--;
        else if(i+1<n && a[i+1]>0 && a[i]==0) a[i+1]--;
        else ans++;        
    }
    cout<<ans<<"\n";
    return 0;
}