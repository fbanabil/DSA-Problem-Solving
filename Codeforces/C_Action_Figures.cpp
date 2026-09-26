#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll cnt1=0,cnt0=0;

    for(ll i=0;i<n;i++)
    {
        if(s[i]=='1') cnt1++;
        else cnt0++;
    }
    ll dis=0,discnt=0;
    for(ll i=n-1;i>=0;i--)
    {
        if(s[i]=='1')
        {
            if(cnt0>0)
            {
                dis+=i+1;
                cnt0--;
                discnt++;
            }
            else if(cnt1>=2)
            {
                dis+=i+1;
                cnt1--;
            }
            cnt1--;
        }
        else
        {
            if(discnt>0)
            {
                discnt--;
            }
            else cnt0--;
        }
    }
    //cout<<dis<<"\n";
    cout<<(((n*(n+1))/2)-dis)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}