#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    string ss=s.substr(1,s.length()-1),sss=s.substr(0,1);
    ll n=s.length();
    string ans;
    for(ll i=0;i<n-1;i++)
    {
        if(s[i]==s[i+1])
        {
            if(s[i]!='a') ans=s.substr(0,i+1)+'a'+s.substr(i+1,n-i);
            else ans=s.substr(0,i+1)+'b'+s.substr(i+1,n-i);
            cout<<ans<<"\n";
            return;
        }
        
    }
    if(s[0]=='a') ans='b'+s;
    else ans='a'+s;
    cout<<ans<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}