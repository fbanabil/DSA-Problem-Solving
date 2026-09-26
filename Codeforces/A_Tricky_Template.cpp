#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s1,s2,s3;
    cin>>s1>>s2>>s3;
    if(s3==s1 || s3==s2)
    {
        cout<<"NO\n";
        return;
    }
    ll q=0,r=0;
    for(ll i=0;i<n;i++)
    {
        if(s1[i]!=s2[i])
        {
            if(s1[i]==s3[i] || s2[i]==s3[i])
            {
                q++;
            }
        }
        else if(s1[i]==s2[i])
        {
            if(s1[i]==s3[i]) r++;
        }
    }
    if(q+r==n) cout<<"NO\n";
    else cout<<"YES\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}