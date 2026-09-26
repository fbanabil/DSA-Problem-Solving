#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s,s1,s2;
    cin>>s;
    for(ll i=0;i<s.length()-1;i++)
    {
        s1=s.substr(0,i+1);
        s2=s.substr(i+1,s.length()-i-1);
        ll a=stoi(s1),b=stoi(s2);
        if(b>a && s2[0]!='0')
        {
            cout<<a<<" "<<b<<"\n";
            return;
        }
    }
    cout<<"-1\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}