#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<std::string> seg(n);
    
    for(int i=0;i<n;i++) 
    {
        cin>>seg[i];
    }
    
    ll dis=n-1;
    
    cout<<dis<<"\n";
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