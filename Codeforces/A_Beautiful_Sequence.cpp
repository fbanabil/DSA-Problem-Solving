#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T!=0)
    {
        ll n,count1=0 ;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]==1) count1++;
            if(a[i]<=i+1) count1++;
        }       
        if(count1!=0) cout<<"YES\n";
        else cout<<"NO\n";
 
        T--;
    }
    return 0;
}