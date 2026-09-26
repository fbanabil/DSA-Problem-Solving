#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    ll *a=new ll[n];
    string s;
    cin>>s;
    //cout<<s<<endl;
    ll cnt=0,ans=0;
    for(ll i=0;i<n;i++)
    {
        //cout<<i<<"\n";
        if(s[i]=='0')
        {
            cnt++;
        }
        if(s[i]=='1') cnt=0;

        if(cnt==m)
        {
            ans++;
            i+=k-1;
            cnt=0;
        }
    }
    cout<<ans<<"\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}