#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    if(n==1) cout<<1<<"\n"<<1<<"\n";
    else
    {
        if(k==1 || k==n) cout<<"-1\n";
        else if(n==3) 
        {
            cout<<3<<"\n"<<1<<" "<<2<<" "<<3<<"\n";
        }
        else
        {
            cout<<3<<"\n";
            if(k%2==0) cout<<1<<" "<<k<<" "<<k+1<<"\n";
            else cout<<1<<" "<<k-1<<" "<<k+2<<"\n";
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