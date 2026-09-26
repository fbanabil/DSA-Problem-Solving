#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    
    ll sum=0,k=n;
    for(ll i=1;i<=n/2;i++)
    {
        sum+=(k-i);
        k--;
    }
    cout<<sum+1<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}