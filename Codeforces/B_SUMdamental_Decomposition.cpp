#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,x;
    cin>>n>>x;

    ll cnt = __builtin_popcountll(x);

    if(n==1 && x==0)
    {
        cout<<-1<<"\n";
        return;
    }

    if(cnt>=n)
    {
        cout<<x<<"\n";
    }
    else
    {
        bitset<32> b(x);
        map<ll,ll> m;
        ll lagbe=n-cnt,ans=x;
        //cout<<lagbe<<"\n";
        if(lagbe&1) lagbe++;
        for(ll i=0;i<32;i++)
        {
            ll avail;
            if(b[i]==1) avail=n-1;
            else avail=n;
            
            ll puronkorteparbe=2*(avail/2);
            //cout<<i<<" "<<puronkorteparbe<<"\n";
            if(lagbe>puronkorteparbe)
            {
                lagbe-=puronkorteparbe;
                ans+=puronkorteparbe*pow(2,i);
            }
            else
            {
                ans+=lagbe*pow(2,i);
                lagbe=0;
                break;
            }
        }
        cout<<ans<<"\n";

    }

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}