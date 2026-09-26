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
        ll p,q,ans=0,r=0;
        for(ll i=1;i<=n;i++)
        {
            cin>>p>>q;
            if(p<=10)
            {
                if(q>r)
                {
                    ans=i;
                    r=q;
                }
            }
        }       
        cout<<ans<<"\n";
    }
    return 0;
}