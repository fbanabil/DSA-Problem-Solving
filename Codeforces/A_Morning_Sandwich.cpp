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
        ll n,p,q;
        cin>>n>>p>>q;
        cout<<min(2*n-1,2*(p+q)+1)<<"\n";  
    }
    return 0;
}