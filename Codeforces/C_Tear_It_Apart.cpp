#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll n=s.length();
    map<char,vector<ll>> m;
    for(ll i=0;i<n;i++)
    {
        m[s[i]].push_back(i);
    }

    ll ans=100000000000;

    for(auto i:m)
    {
        ll p=-1;
        for(ll j=0;j<i.second.size();j++)
        {
            if(j==0)
            {
                p=max(p,i.second[j]-0);
            }
            else
            {
                p=max(p,i.second[j]-i.second[j-1]-1);
            }
        }
        p=max(p,n-i.second[i.second.size()-1]-1);
        ans=min(ans,p);
    }
    ll q=0;
    while(ans!=0)
    {

        ans/=2;
        q++;
    }
    cout<<q<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}