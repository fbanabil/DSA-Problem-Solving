#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    string s;
    cin>>s;

    ll sum=0,lenghth=0;

    for(ll i=0;i<n;i++)
    {
        ll q=s[i]-'0';
        sum+=q;
        if(i>k-1)
        {
            ll p=s[i-k]-'0';
            sum-=p;
        }
        if(sum==k)
        {
            cout<<"NO\n";
            return;
        }
       
    }

    cout<<"YES\n";
    ll p=n,q=1;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='1')
        {
            cout<<q;
            q++;
        }
        else
        {
            cout<<p;
            p--;
        }
        cout<<" ";
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}