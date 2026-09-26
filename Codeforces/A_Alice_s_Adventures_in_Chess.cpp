#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,a,b;
    cin>>n>>a>>b;
    ll x=0,y=0;
    string s;
    cin>>s;
    string s1="";
    for(ll i=0;i<30;i++) s1+=s;
    //cout<<s1<<"\n";
    for(ll i=0;i<=s1.size();i++)
    {
        if(s1[i]=='N') y++;
        if(s1[i]=='S') y--;
        if(s1[i]=='E') x++;
        if(s1[i]=='W') x--;
        if(x==a && y==b)
        {
            cout<<"YES\n";
            return;
        }
        //cout<<x<<" "<<"\n";
    }
    cout<<"NO\n";
    return;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}