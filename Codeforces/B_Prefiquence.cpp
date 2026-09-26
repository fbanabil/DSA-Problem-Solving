#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    string s1,s2;
    cin>>s1>>s2;
    ll ans=0,q=0;
    for(ll i=0;i<n;i++)
    {
        
        for(ll j=q;j<k;j++)
        {
            q++;
            if(s1[i]==s2[j]) 
            {
                ans++;
                break;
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