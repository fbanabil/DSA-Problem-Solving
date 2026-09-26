#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll ans(string s,ll n)
{
    ll cnt=0;
    char p='0';

    for(ll i=1;i<=n;i++)
    {
        if(s[i]!=p)
        {
            cnt+=2;
            if(p=='0') p='1';
            else p='0';
        }
        else cnt++;
    }
    return cnt;
}



void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    //cout<<ans(s,n)<<"\n";
    
    ll c=0,in=-1;
    s+='1';
    s='0'+s;
    //cout<<s<<"\n";
    for(ll i=0;i<=n;i++)
    {
        if(s[i]=='0' && s[i+1]=='1')
        {
            c++;
            if(c==1) in=i;
            else
            {
                reverse(s.begin()+in+1,s.begin()+i+1);
                //cout<<s<<"\n";
                cout<<ans(s,n)<<"\n";
                return;
            }
        }
    }

    c=0,in=-1;
    for(ll i=1;i<=n;i++)
    {
        if(s[i]=='0' && s[i-1]=='1')
        {
            c++;
            if(c==1) in=i;
            else
            {
                reverse(s.begin()+in,s.begin()+i);
                cout<<s<<"\n";
                cout<<ans(s,n)<<"\n";
                return;
            }
        }
    }

    cout<<ans(s,n)<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}