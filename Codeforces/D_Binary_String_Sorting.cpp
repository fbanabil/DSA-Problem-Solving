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
        string s;
        cin>>s;
        ll n=s.length(),q=0,k=0;
        ll p=0,swap1=1000000000000,del=1000000000001,cnt0=0,cnt1=0,cnt12=0,cnt01=0;
        ll c0=0,c1=0,ans=n*del;
        for(ll i=0;i<n;i++)
        {
            if(s[i]=='0') c0++;
            else c1++;
        }
        ll a=c0,b=c1;
        ans=min(a*del,ans);
        ans=min(ans,b*del);
        //cout<<ans<<"\n";
        for(ll i=0;i<=n-1;i++)
        {
            cnt1+=(s[i]=='1');
            a-=(s[i]=='0');
            if(s[i]==1)
            {
               ans=min(ans,(cnt1+a-1)*del);        
            }
            else
            {
                if(s[i-1]=='1')
                {
                    ans=min(ans,(cnt1+a-1)*del+swap1);
                }
                else ans=min(ans,(cnt1+a)*del);
            }
            //cout<<ans<<"\n";
        } 
        cout<<ans<<"\n";
    }
    return 0;
}