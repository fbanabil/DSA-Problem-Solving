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
        ll a,b;
        cin>>a>>b;
        if(a!=b)
        {
            ll k=max(a,b);
            if(k/2!=1) cout<<k/2<<" "<<k/2<<"\n";
            else cout<<-1<<'\n';
        }
        else
        {
            ll p=0;
            for(ll i=2;i<=sqrt(a);i++)
            {
                if(a%i==0)
                {
                    p=i;
                    break;
                }
            }
            if(p!=0) cout<<p<<" "<<a-p<<"\n";
            else cout<<-1<<"\n";
        }
    }
    return 0;
}