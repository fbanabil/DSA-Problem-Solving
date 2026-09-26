#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    s=s+"..";
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='.') return;
        if(s[i]=='a' || s[i]=='e') cout<<s[i];
        else
        {
            if(s[i+1]!='a' && s[i+1]!='e') cout<<s[i];
            else if((s[i+1]=='a' || s[i+1]=='e') && i!=0) cout<<"."<<s[i];
            else cout<<s[i];
        }
        
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}