#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


bool check(ll *a,ll n,string &s)
{
    map<char,ll> m1;
    map<ll,char> m2;
    for(ll i=0;i<n;i++) m1[s[i]]=1000000000000;
    for(ll i=0;i<n;i++)
    {
        if(m1[s[i]]==1000000000000 && m2[a[i]]=='\0') 
        {
            m1[s[i]]=a[i];
            m2[a[i]]=s[i];
        }
        else
        {
            if(m1[s[i]]==a[i] && m2[a[i]]==s[i]) continue;
            else return false;
        }
    }
    return true;
}


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<char,ll> m;

    ll k;
    cin>>k;

    while(k--)
    {
        string s;
        cin>>s;
        if(s.length()!=n) 
        {
            cout<<"NO\n";
            continue;
        }
        if(check(a,n,s)) cout<<"YES\n";
        else cout<<"NO\n";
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