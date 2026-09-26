#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s1,s2;
    cin>>s1>>s2;
    
    ll n1=s1.length(),n2=s2.length();
    ll j=0,f=0;
    for(ll i=0;i<n2;i++)
    {
        while(j<n1)
        {
            if(s1[j]=='?' || s2[i]==s1[j])
            {
                s1[j]=s2[i];
                j++;
                f++;
                break;
            }
            j++;
        }
    }
    if(f==n2) 
    {
        for(ll i=0;i<n1;i++)
        {
            if(s1[i]=='?') s1[i]='a';
        }
        cout<<"YES\n";
        cout<<s1<<"\n";
    }
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}