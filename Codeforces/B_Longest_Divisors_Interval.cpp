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
        if(n&1) cout<<1<<"\n"; 
        else 
        {
            ll max=0,p=0;
            for(ll i=1;i<=51;i++)
            {
                if(n%i==0)
                {
                    p++;
                }
                else p=0;

                if(p>max) max=p;
            }
            cout<<max<<'\n';
        }
    }
    return 0;
}