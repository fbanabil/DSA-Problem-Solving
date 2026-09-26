#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,max=-1,ta=0,tb=0,f=0;
    cin>>n;
    string s;
    cin>>s;
    for(ll i=1;i<=n;i++)
    {
        ll q=i,p=0,ca=0,cb=0,ta=0,tb=0;
        for(ll i=0;i<n;i++)
        {
            if(s[i]=='A') ca++;
            else cb++;
            if(ca==q)
            {
                ta++;
                ca=0;cb=0;
                if(i==n-1) f=1;
            }
            else if(cb==q)
            {
                tb++;ca=0;cb=0;
                if(i==n-1) f=1;
            }
            
        }
        if(tb>ta && s[n-1]=='B' && f==1)
        {
            cout<<"B\n";
            return;
        }
        else if(ta>tb && s[n-1]=='A' && f==1)
        {
            cout<<"A\n";
            return;
        }
    }
    cout<<"?\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}