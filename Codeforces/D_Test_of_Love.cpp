#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    string s;
    cin>>s;
    s='L'+s+'L';
    ll next[n+1];

    next[n+1]=n+1;
    for(ll i=n;i>=0;i--)
    {
        if(s[i+1]=='L') next[i]=i+1;
        else next[i]=next[i+1];
    }

    //for(ll i=0;i<n+2;i++) cout<<next[i]<<" ";

    for(ll i=0;i<=n+1;)
    {
        if(i==n+1)
        {
            cout<<"YES\n";
            return;
        }
        if(next[i]-i<=m) i=next[i];
        else
        {
            ll j=i+m;
            while(s[j]!='L')
            {
                if(s[j]=='C')
                {
                    cout<<"NO\n";
                    return;
                }
                if(k==0)
                {
                    cout<<"NO\n";
                    return;
                }
                if(s[j]=='W') k--;
                j++;
            }
            i=j;
        }
    }
    cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}