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
        string s;
        cin>>s;
        ll a[s.length()];
        for(ll i=0;i<n;i++)
        {
            if(s[i]=='W') a[i]=1;
            else a[i]=0;
        }       
        ll min=0,sum=0;
        for(ll i=0;i<k;i++) sum+=a[i];
        min=sum;
        for(ll i=k;i<n;i++)
        {
            sum=sum+a[i]-a[i-k];
            if(sum<min) min=sum;
        } 
        cout<<min<<"\n";
    }
    return 0;
}