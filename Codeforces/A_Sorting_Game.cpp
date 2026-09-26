#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    s=s+'1';
    ll cnt=0,l=-1,h=-1;
    for(ll i=0;i<s.length()-1;i++)
    {
        if(l==-1 && s[i]=='1') l=i;
        if(s[i]=='1' && s[i+1]=='0') 
        {
            cnt++;
        }
        if(s[i]=='0' && s[i+1]=='1' && h==-1) h=i;
    }
    // cout<<cnt<<"\n";
    if(cnt%2==0)
    {
        cout<<"Bob\n";
    }
    else
    {
        cout<<"Alice\n";
        // cout<<l<<" "<<h<<"\n";
        if(h==-1 || h<l) h=n-1;

        cout<<h-l+1<<"\n";
        for(ll i=l+1;i<=h+1;i++) cout<<i<<" ";
        cout<<"\n";
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}