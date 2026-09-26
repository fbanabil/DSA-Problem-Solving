#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;
    vector<string> v;
    for(ll i=0;i<n;i++) 
    {
        string s;
        cin>>s;
        v.push_back(s);
    }
    ll b=0;
    for(ll i=0;i<m;i++) if(v[0][i]=='B') {b++;break;}
    for(ll i=0;i<m;i++) if(v[n-1][i]=='B') {b++;break;}
    for(ll i=0;i<n;i++) if(v[i][0]=='B') {b++;break;}
    for(ll i=0;i<n;i++) if(v[i][m-1]=='B') {b++;break;}
    if(b==4) 
    {
        cout<<"YES\n";
        return;
    }
    b=0;
    for(ll i=0;i<m;i++) if(v[0][i]=='W') {b++;break;}
    for(ll i=0;i<m;i++) if(v[n-1][i]=='W') {b++;break;}
    for(ll i=0;i<n;i++) if(v[i][0]=='W') {b++;break;}
    for(ll i=0;i<n;i++) if(v[i][m-1]=='W') {b++;break;}
    if(b==4) 
    {
        cout<<"YES\n";
        return;
    }
    //cout<<b<<"\n";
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