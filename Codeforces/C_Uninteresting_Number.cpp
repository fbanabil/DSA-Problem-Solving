#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool pos(ll x,ll y,ll z)
{
    while(1)
    {
        if(x>=6 && y>0)
        {
            x-=6;
            y--;
        }
        else if(x>=2 && z>0)
        {
            x-=2;
            z--;
        }
        else
        {
            if(x==0) return 1;
            else return 0;
        }
    }
    
}

void solve()
{
    string s;
    cin>>s;
    ll n2=0,n3=0;
    ll n=s.length();
    ll sum=0;
    for(ll i=0;i<n;i++) sum+=(s[i]-'0');
    if(sum%9==0) cout<<"YES\n";
    else 
    {
        ll q=9-sum%9;
        for(ll i=0;i<n;i++) 
        {
            if(s[i]=='3') n3++;
            if(s[i]=='2') n2++;
        }

        if(pos(q,n3,n2) || pos(q+9,n3,n2)) cout<<"YES\n";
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