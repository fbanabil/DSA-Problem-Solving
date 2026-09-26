#include<bits/stdc++.h>
using namespace std;
typedef int ll;


void solve()
{
    string s,s1,s2;
    cin>>s;
    ll a[10][s.size()],ini[10];
    for(ll i=0;i<10;i++) ini[i]=-3;
    ll n;
    cin>>n;
    cin>>s1>>s2;
    ll qqq=s[s.size()-1]-'0';
    ini[qqq]=s.size()-1;
    for(ll i=0;i<10;i++)
    {
        a[i][s.size()-1]=0;
        string ss=to_string(i);

        for(ll j=s.size()-2;j>=0;j--)
        {
            if(s[j+1]==ss[0]) a[i][j]=j+1;
            else a[i][j]=a[i][j+1];
            
            if(s[j]==ss[0]) ini[i]=j;
        }
    }
    ll in=-1,q=0,max=-1;
    ll pp=s1[0]-'0',qq=s2[0]-'0';
    for(ll i=pp;i<=qq;i++) 
    {
        if(ini[i]>max) max=ini[i];
        if(ini[i]==-3) 
        {
            cout<<"YES\n";
            return;
        }
    }
    in=max;q++;
    for(ll i=1;i<n;i++)
    {
        pp=s1[i]-'0',qq=s2[i]-'0';
        max=-1;
        for(ll j=pp;j<=qq;j++)
        {
            if(a[j][in]==0) 
            {
                cout<<"YES\n";
                return;
            }
            if(a[j][in]>max) max=a[j][in];
        }
        in=max;
    }
    cout<<"NO\n";
}   


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}