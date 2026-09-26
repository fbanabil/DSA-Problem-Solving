#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;

    ll n=s.length();

    if(n==1) 
    {
        cout<<"1\n";
        return;
    }

    ll f=0,cn=0,ans=1,c=0;

    for(ll i=0;i<n;i++)
    {
        if(s[i]=='*')
        {
            if(i>0 && s[i-1]=='>')
            {
                cout<<"-1\n";
                return;
            }
            if(i<n-1 && s[i+1]=='<')
            {
                cout<<"-1\n";
                return;
            }
            if(i>0 && s[i]==s[i-1])
            {

                cout<<-1<<"\n";
                return;
            }
        }

        if(f==0 && s[i]=='>') f=1;
        if(f==1 && s[i]=='<')
        {
            cout<<"-1\n";
            return;
        }
    }

    for(ll i=0;i<n;i++) 
    {
        if(s[i]!='<') c++;
    }
    ans=max(ans,c);
    c=0;

    for(ll i=n-1;i>=0;i--)
    {
        if(s[i]!='>') c++;
    }
    ans=max(ans,c);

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