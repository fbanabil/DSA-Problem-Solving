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
        ll n,k,p;
        map<ll,ll> mp;
        vector<vector<ll>> v;
        cin>>n;
        for(ll i=0;i<n;i++)
        {
            vector<ll> v1;
            cin>>k;
            for(ll j=0;j<k;j++)
            {
                cin>>p;
                v1.push_back(p);
                mp[p]++;
            }
            v.push_back(v1);
        }    
        ll y=0;
        for(ll i=0;i<v.size();i++)
        {
            for(ll j=0;j<v[i].size();j++)
            {
                if(mp[v[i][j]]==1)
                {
                    y++;
                    break;
                }
            }
        }
        if(y==n) cout<<"No\n";
        else cout<<"Yes\n";
    }
    return 0;
}