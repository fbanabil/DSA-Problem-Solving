#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



void solve()
{
    string s1,s2;
    cin>>s1>>s2;
    ll f=0;
    if(s2>s1) swap(s1,s2);
    //cout<<s1<<" "<<s2<<"\n";
    for(ll i=0;i<s1.length();i++) if(s1[i]!=s2[i]) {f=i;break;}
    //cout<<f<<" \n";
   for(ll i=f+1;i<s1.length();i++)
   {
        if(s1[i]>s2[i]) swap(s1[i],s2[i]);    
   }
    cout<<s1<<"\n"<<s2<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}