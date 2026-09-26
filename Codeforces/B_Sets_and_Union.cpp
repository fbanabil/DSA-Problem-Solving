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
        set<ll> s2;
        map<ll,set<ll>> s1;
        for(ll i=1;i<=n;i++)
        {
            set<ll> s;
            ll k;
            cin>>k;
            for(ll j=0;j<k;j++)
            {
                ll p;
                cin>>p;
                s.insert(p);
                s2.insert(p);
            }
            s1[i]=s;
        }    
        ll ans=0;
        for(ll i=1;i<=50;i++)
        {
           if(s2.count(i))
           {
                set<ll> s;
                for (ll j=1;j<=s1.size();j++)
                {
                    if (s1[j].count(i));
                    else  for (auto k : s1[j]) s.insert(k);   
                }
                ll p=s.size();
                ans=max(ans,p);
                s.clear();
           }
        }
        cout<<ans<<"\n";
    }
    return 0;
}