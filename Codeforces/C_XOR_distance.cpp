#include<bits/stdc++.h>
using namespace std;
typedef long long ll;




void solve()
{
    ll n,k,p;
    cin>>n>>k>>p;
    bitset<64> v(n);
    bitset<64> vv(k);
    bitset<31> ans(0);
    ll a=0,f=0;
    ll x=0,y=0;
    for(ll i=63;i>=0;i--)
    {
        if(v[i]!=vv[i])
        {
            if(f==0)
            {
                if(v[i]==1) f=1;    
                if(vv[i]==1) f=2;
                continue;
            }

            if(f==1)
            {
                ll qq=powl(2,i);
                if(v[i]==1 && a+qq<=p)
                {
                    a+=qq;
                    v[i]=0;
                    vv[i]=1;
                }
            }

            if(f==2)
            {
                ll qq=powl(2,i);
                if(vv[i]==1 && a+qq<=p)
                {
                    a+=qq;
                    vv[i]=0;
                    v[i]=1;
                }
            }

        }
    }
    x=v.to_ullong();
    y=vv.to_ullong();
    cout<<abs(x-y)<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}