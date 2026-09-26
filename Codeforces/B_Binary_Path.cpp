#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s1,s2,s="";
    cin>>s1>>s2;
    ll f=0,cnt1=-1,cnt2=0;
    ll a=1,b=0,p=-1;
    while(a<n && b<n)
    {
        if(s1[a]=='1' && s2[b]=='0')
        {
            cnt1=a-1;
            break;
        }
        a++,b++;
    }
    if(cnt1!=-1)
    {
        a=cnt1;b=a-1;
    }
    else
    {
        a=n-1;b=n-2;
    }
    //cout<<a<<" "<<b<<"\n";
    while(a>=0 && b>=0)
    {
        if(s1[a]==s2[b]) cnt2++;
        else break;
        a--;b--;
    }
    if(cnt1==-1) cnt1=0;
    for(ll i=0;i<=a;i++) s+=s1[i];
    for(ll i=a;i<n;i++) s+=s2[i];
    cout<<s<<"\n"<<cnt2+1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}