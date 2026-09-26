#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll tot_sum=0,tom_num=0,pre[s.length()+2],n=s.length(),x=0,y=0;
    for(ll i=0;i<n;i++)
    {
        pre[i]=x;
        if(s[i]!='0') x++;
    }
    if(n==1) 
    {
        cout<<0<<"\n";
        return;
    }

    for(ll i=n-1;i>=0;i--)
    {
        if(s[i]!='0')
        {
            cout<<pre[i]+n-i-1<<"\n";
            return;
        }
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