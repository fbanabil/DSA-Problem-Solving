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
        string s;
        map<ll,set<ll>> m;
        for(ll i=0;i<n;i++)
        {
            cin>>s;
            for(ll j=0;j<s.size();j++)
            {
                if(m[j+1].size()==0) m[j+1].insert(j+1);
                if(s[j]=='1')
                {
                    m[j+1].insert(i+1);
                }
            }
        }       
        for(ll i=1;i<=n;i++)
        {
            cout<<m[i].size()<<" ";
            for(auto j:m[i]) 
            {
                cout<<j<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}