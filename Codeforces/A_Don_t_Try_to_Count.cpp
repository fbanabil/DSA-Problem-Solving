#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,p=-1;
    cin>>n>>k;
    string s,ss;
    cin>>s>>ss;
    string sss="";
    for(ll i=1;i<=(k/n)+1;i++)
    {
        if(i>1)s=s+s;
        if(i>1)p++;
        for(ll j=0;j<s.size()-n;j++)
        {
            if(s.substr(j,k)==ss)
            {
                cout<<p+1<<"\n";
                return;
            }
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