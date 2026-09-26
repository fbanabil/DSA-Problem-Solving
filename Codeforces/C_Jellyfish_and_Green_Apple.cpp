#include<bits/stdc++.h>
using namespace std;
typedef int ll;

int main()
{
    //cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll a,b,ans=0;
        cin>>a>>b;
        ll p=a%b;
        //if(p==0) cout<<0<<"\n";
        //
            ll x=a/b;
            ll w=x*b;
            a-=w;
            if(a)
            {
                ll q=__gcd(a,b);
                a=a/q;b=b/q;
                bool f=0;
                if(__builtin_popcountll(b)!=1) {f=1;if(f) cout<<-1<<"\n";}
                else
                {
                    vector<ll> xx;
                    bitset<64> bits(b);
                    for(ll i=0;i<64;i++)
                    {
                        if(bits[i]) xx.push_back(pow(2,i));
                    }
                    for(auto v:xx)
                    {
                        ans+=(b/v-1)*v;
                    }
                    cout<<ans*q<<"\n";
                }
                
            }
            else cout<<0<<"\n";
        //
    }
    return 0;
}