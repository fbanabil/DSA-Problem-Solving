#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

set<ll> se;

const ll M=1000000007;
ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a)%M;
        a=(a*a)%M;
        b=b>>1;
    }
    return ans;
}


ll stl(string s)
{
    ll p=0,ans=0;
    for(ll i=s.length()-1;i>=0;i--)
    {
        if(s[i]=='1') ans+=powr(10,p);
        p++;
    }
    return ans;
}

ll to_bin(ll x)
{
    string s="";
    while(x)
    {
        if(x&1) s.push_back('1');
        else s.push_back('0');
        x/=2;
    }
    reverse(s.begin(),s.end());
    ll q=stl(s);
    return q;
}

void gen()
{
    for(ll i=2;i<=100;i++) se.insert(to_bin(i));
    return;
}

bool is_bin(string s)
{
    for(ll i=0;i<s.length();i++) if(s[i]!='0' && s[i]!='1') return false;
    return true;
}

void solve()
{
    ll n;
    cin>>n;
    for(auto i:se)
    {
        if(is_bin(to_string(n)))
        {
            cout<<"YES\n";
            return;
        }

        while(n%i==0)
        {
            if(n==0 || n==1) break;
            n/=i;
        }
    }
    if(is_bin(to_string(n)))
    {
        cout<<"YES\n";
        return;
    }
    cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    gen();
    cin>>T;
    while(T--) solve();
    return 0;

}