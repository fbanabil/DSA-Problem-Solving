#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s1,s2;
    cin>>s1>>s2;
    ll ans=0;
    for(ll i=1;i<n-1;i++)
    {
        if(s1[i]=='.')
        {
            if(s1[i-1]=='.' && s1[i+1]=='.' && s2[i]=='.' && s2[i-1]=='x' && s2[i+1]=='x')
            {
                ans++;
            }
        }

        if(s2[i]=='.')
        {
            if(s2[i-1]=='.' && s2[i+1]=='.' && s1[i]=='.' && s1[i-1]=='x' && s1[i+1]=='x')
            {
                ans++;
            }
        }
    }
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