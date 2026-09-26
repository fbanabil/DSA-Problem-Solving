#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    string s1=s.substr(0,2);
    ll p=stoi(s1);
    //cout<<p<<"\n";

    if(p==0)
    {
        cout<<"12"<<s.substr(2,3)<<" "<<"AM"<<"\n";
    }
    else if(p<12)
    {
        cout<<s<<" AM\n";
    }
    else if(p<=12)
    {
        cout<<s<<" PM\n";
    }
    else 
    {
        if(p-12<10) cout<<"0";
        cout<<p-12<<s.substr(2,3)<<" PM\n";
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