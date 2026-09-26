#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    if(n%2==0)
    {
        cout<<"-1\n";
        return;
    }
    ll f=0,q=n-1;
    for(ll i=0;i<n;i++)
    {
        if(i==n/2)
        {
            cout<<n<<" ";
            f=1;
            continue;
        }
        if(f==0) cout<<i+1<<" ";
        if(f==1)
        {
            cout<<q<<" ";
            q--;
        }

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