#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll sum(ll a) { return (a*(a+1))/2;}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        map<ll,ll> m1,m2,m3,m4;
        for(ll i=0;i<n;i++)
        {
            int a,b;
            cin>>a>>b;
            m1[a]++;
            m2[b]++;
            m3[a+b]++;
            m4[a-b]++;
        }       
        
        ll an=0;
        for(auto i:m1)
        {
            an+=sum(i.second-1);
        }
        for(auto i:m2)
        {
            an+=sum(i.second-1);
        }
        for(auto i:m3)
        {
            an+=sum(i.second-1);
        }
        for(auto i:m4)
        {
            an+=sum(i.second-1);
        }

        cout<<2*an<<"\n";
    }
    return 0;
}