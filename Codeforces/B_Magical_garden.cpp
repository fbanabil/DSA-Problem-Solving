#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    map<char,vector<ll>> m;

    string s;
    cin>>s;
    vector<ll> v1,v2,v3;
    for(ll i=0;i<s.length();i++)
    {
        if(s[i]=='R') v1.push_back(i);
        else if(s[i]=='B') v2.push_back(i);
        else v3.push_back(i);
    }

    ll in1=v1.size()-1,in2=v2.size()-1,in3=v3.size()-1;


    bool vis[2*(n+k)];

    for(ll i=0;i<2*(n+k);i++) vis[i]=false;


    while(in1>=0)
    {
        if(v3[in3]>v1[in1])
        {
            in1--;
            in3--;
        }
        else 
        {
            cout<<"No\n";
            return;
        }
    }


    while(in3>=0)
    {
        if(v2[in2]>v3[in3])
        {
            in2--;
            in3--;
        }
        else
        {
            cout<<"No\n";
            return;
        }
    }

    if(in1==-1 && in2==-1 && in3==-1)
    {
        cout<<"Yes\n";
    }
    else cout<<"No\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}