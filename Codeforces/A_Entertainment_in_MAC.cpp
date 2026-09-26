#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    string s1=s;
    reverse(s1.begin(),s1.end());
    ll f=0;
    if(s<=s1) cout<<s<<"\n";
    else cout<<s1<<s<<"\n"; 

    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}