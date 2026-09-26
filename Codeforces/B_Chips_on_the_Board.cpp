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
        ll n;
        cin>>n;
        ll p,x=0,min1=20000000100;
        for(ll i=0;i<n;i++)
        {
            cin>>p;
            min1=min(min1,p);
            x+=p;
        }       
        ll min2=2000000100,y=0;
        for(ll i=0;i<n;i++)
        {
            cin>>p;
            min2=min(min2,p);
            y+=p;
        }
        //cout<<x<<" "<<y<<"\n";
        cout<<min(min1*n+y,min2*n+x)<<"\n";
    }
    return 0;
}