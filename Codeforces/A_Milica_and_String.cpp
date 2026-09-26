#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    ll cnt=0;
    for(ll i=0;i<n;i++) if(s[i]=='B') cnt++;
    if(cnt==k) cout<<0<<"\n";
    else if(cnt>k)
    {
        ll q=cnt-k;
        ll c=0;

        for(ll i=0;i<n;i++)
        {
            if(s[i]=='B') c++;
            if(c==q)
            {
                cout<<1<<"\n"<<i+1<<" A\n";
                break;
            }
        }
    }
    else if(k>cnt)
    {
        ll q=k-cnt;
        ll c=0;

        for(ll i=0;i<n;i++)
        {
            if(s[i]=='A') c++;
            if(c==q)
            {
                cout<<1<<"\n"<<i+1<<" B\n";
                break;
            }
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