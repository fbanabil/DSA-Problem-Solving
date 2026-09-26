#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    char a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll c=0,ans=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]=='.') c++;
        else
        {
            if(c>=3)
            {
                cout<<"2\n";
                return;
            }
            else ans+=c;
            c=0;
        }
        if(i==n-1)
        {
            if(c>=3) 
            {
                cout<<"2\n";
                return;
            }
            else ans+=c;
        }
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}