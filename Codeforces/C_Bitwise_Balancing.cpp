#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll b,c,d;
    cin>>b>>c>>d;
    bitset<64> bb(b),cc(c),dd(d),aa(0);

    //for(ll i=0;i<64;i++) cout<<aa[i]<<" ";

    for(ll i=0;i<64;i++)
    {
        if(dd[i]==1)
        {
            if(bb[i]==1) aa[i]=0;
            else
            {
                aa[i]=1;
                if(cc[i]==1)
                {
                    cout<<"-1\n";return;
                }
            } 
        }

        if(dd[i]==0)
        {
            if(bb[i]==1 && cc[i]==1)
            {
                aa[i]=1;
            }
            if(bb[i]==0 && cc[i]==0)
            {
                aa[i]=0;
            }

            if(bb[i]==1 && cc[i]==0)
            {
                cout<<"-1\n";
                return;
            }
            if(bb[i]==0 && cc[i]==1)
            {
                aa[i]=0;
            }
        }
    }

    ll ans=aa.to_ullong();
    cout<<ans<<"\n";


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}