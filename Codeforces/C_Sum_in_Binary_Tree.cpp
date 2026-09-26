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
        while(n!=1)
        {
            sum+=n;
            n/=2;
        }    
        cout<<sum+1<<"\n";
    }
    return 0;
}