#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    
    ll n,m,k;
    cin>>n>>m>>k;

    char led[n][m];
    map<ll,ll> hyp,hh;
    for(ll i=0;i<n;i++)
    {
        string s;
        cin>>s;
        //cout<<s<<"\n";
        for(ll j=0;j<s.length();j++)
        {
            if(s[j]=='-') hyp[i]=1;
        }
        cin>>s;
        for(ll j=0;j<s.length();j++)
        {
            if(s[j]=='*') hh[i]=1;
        }
    }


    for(ll i=0;i<n;i++)
    {
        //cout<<i<<" "<<hyp[i]<<" "<<hh[i]<<"\n";
        if(hyp[i]==1 && hh[i]==1)
        {
            cout<<"N\n";
            return;
        }
    }
    cout<<"Y\n";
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