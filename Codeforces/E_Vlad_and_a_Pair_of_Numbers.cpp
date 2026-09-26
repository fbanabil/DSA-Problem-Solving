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
        ll n,f=0;
        cin>>n;
        if(((n/2)^(2*n-n/2))==n)
        {
            cout<<n/2<<" "<<2*n-n/2<<"\n";
        }  
        else cout<<"-1\n"; 
    }
    return 0;
}