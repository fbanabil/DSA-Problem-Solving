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
        set<ll> s1,s2;

        for(ll i=0;i<=2*n+1;i++) s1.insert(i);
        for(ll i=0;i<n;i++)
        {
            ll x;
            cin>>x;
            s2.insert(x);
            s1.erase(x);
        }
        ll r=0;
        if(*(s2.begin())!=0)
        {
            cout<<0<<endl;
            ll x;
            cin>>x;
        }else
        {
            ll p=1e7;
            while (p>=0)
            {
                ll x = *(s1.begin());
                cout << x << endl;
                r++;
                s1.erase(x);
                s2.insert(x);
                cin >> p;
                s2.erase(p);
                s1.insert(p);
            }
        }
    }
    return 0;
}