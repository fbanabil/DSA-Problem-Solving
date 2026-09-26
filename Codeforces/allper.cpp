#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void alll(string s,ll n)
{
    if(n==s.size())
    {
        cout<<s<<"\n";
        return;
    }
    else
    {
        for(ll i=n;i<s.size();i++)
        {
            swap(s[i],s[n]);
            alll(s,n+1);
            swap(s[i],s[n]);
        }
    }
}


void solve()
{
    string s;
    cin>>s;
    alll(s,0);
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}