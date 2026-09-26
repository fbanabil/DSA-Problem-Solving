#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,b,c;
    cin>>n>>b>>c;
    if(c>=n)
    {
        cout<<n<<"\n";
        return;
    }
    if(b==0)
    {
        if(c<n-2) cout<<"-1\n";
        else cout<<n-1<<"\n";
        return;
    }

    ll p=(n-c-1)/b;
    ll q=n-p-1;
    cout<<q<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}