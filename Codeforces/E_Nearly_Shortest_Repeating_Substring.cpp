#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void gen(vector<ll> &v,ll n)
{
    for(ll i=1;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            v.push_back(i);
            v.push_back(n/i);
        }
    }
}

bool check(string s,string s1)
{
    ll f=0;
    for(ll i=0;i<s.length();i++) if(s[i]!=s1[i]) f++;
    if(f<2) return true;
    else return false;
}

void solve()
{
    ll n;
    string s;
    cin>>n>>s;
    vector<ll> v;
    gen(v,n);
    sort(v.begin(),v.end());
    for(ll i=0;i<v.size();i++)
    {
        ll p=n/v[i];
        //cout<<v[i]<<"\n";
        string ans1="",ans2="",s1=s.substr(0,v[i]),s2=s.substr(v[i],v[i]);
        //cout<<s1<<" "<<s2<<"\n";
        for(ll j=0;j<p;j++)
        {
            ans1+=s1;
            ans2+=s2;
        }
        //cout<<ans1<<" "<<ans2<<"\n";
        if(check(ans1,s) || check(ans2,s))
        {
            cout<<v[i]<<"\n";
            return;
        }

    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}