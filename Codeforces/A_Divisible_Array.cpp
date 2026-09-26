#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,sum=0;
        cin>>n;
        if(n%2==1)
        {
            for(ll i=1;i<=n;i++) cout<<i<<" ";
        }       
        else
        {
            for(ll i=1;i<=n;i++) {cout<<2*i<<" ";}
        }
        cout<<"\n";
    }
    return 0;
}