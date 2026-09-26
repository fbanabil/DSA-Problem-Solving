#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll lcm(ll a, ll b) 
{ 
    return (a /__gcd(a, b)) * b; 
} 

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll q=lcm(n,k);
    if(q!=k) cout<<q<<"\n";
    else
    {
        for(ll i=2;i<=sqrt(k);i++)
        {
            if(i<n && n%i==0)
            {
                cout<<q*i<<"\n";
                return;
            }
            else if(k%i==0)
            {
                cout<<q*i<<"\n";
                return;
            }
        }
        cout<<k*k<<"\n";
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