#include<bits/stdc++.h>
using namespace std;
typedef int ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        ll q=__builtin_popcount(n),p=0,r=0;
        bitset<32> v(n);
        vector<ll> v1;
        for(ll i=0;i<32;i++)
        {

            if(v[i]==1)
            {
                p++;
                if(p<q) v1.push_back(pow(2,i));
                else
                {
                    r=pow(2,i);
                    break;
                }
            }
        }
        r/=2;
        while(r!=1)
        {
            v1.push_back(r);
            r/=2;
        }
        ll ans=n;
        cout<<v1.size()+2<<"\n";
        cout<<ans<<" ";
        for(ll i=0;i<v1.size();i++)
        {
            ans=ans-v1[i];
            cout<<ans<<" ";
        }
        cout<<1<<"\n";
    }
    return 0;
}