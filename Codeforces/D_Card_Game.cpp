#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string trump;
    cin>>trump;
    map<string,vector<ll>> m;
    for(ll i=0;i<2*n;i++)
    {
        string s;
        cin>>s;
        m[s.substr(1,1)].push_back(stoi(s.substr(0,1)));
    }
    vector<string> v1,v2,extra;
    for(auto i:m)
        if(i.first!=trump)
        {
            sort(i.second.begin(),i.second.end());
            ll middle=i.second.size()/2;
            for(ll j=0;j<middle;j++) v1.push_back(to_string(i.second[j])+i.first);
            if(i.second.size()%2==1) extra.push_back(to_string(i.second[middle])+i.first),middle++;
            for(ll j=middle;j<i.second.size();j++) v2.push_back(to_string(i.second[j])+i.first);
        }
    for(auto i:extra) v1.push_back(i);
    ll q=n-v2.size();
    if(m[trump].size()!=0)
    {
        sort(m[trump].begin(),m[trump].end(),greater<ll>());
        for(ll i=0;i<q;i++) v2.push_back(to_string(m[trump][i])+trump);
        for(ll i=q;i<m[trump].size();i++) v1.push_back(to_string(m[trump][i])+trump);
    }
    if(v1.size()==v2.size()) for(ll i=0;i<n;i++) cout<<v1[i]<<" "<<v2[i]<<'\n';
    else cout<<"IMPOSSIBLE\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--) solve();    
    return 0;
}