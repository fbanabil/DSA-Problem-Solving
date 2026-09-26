#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s1,s2;
    cin>>s1>>s2;
    ll cn=0;
    for(ll i=0;i<min(s1.length(),s2.length());i++)
    {
        if(s1[i]==s2[i]) cn++;
        else break;
    }

    if(cn>0) cout<<cn+1+(s1.length()-cn)+(s2.length()-cn)<<"\n";
    else cout<<(s1.length()-cn)+(s2.length()+cn)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}