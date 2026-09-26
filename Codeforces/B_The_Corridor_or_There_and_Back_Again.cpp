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
        ll n,min=1000000000; 
        cin>>n;
        for(ll i=0;i<n;i++)
        {
            ll a,b;
            cin>>a>>b;
            ll k=a+((b-1)/2);
            if(k<min) min=k;
        }       
        cout<<min<<"\n";
    }
    return 0;
}
