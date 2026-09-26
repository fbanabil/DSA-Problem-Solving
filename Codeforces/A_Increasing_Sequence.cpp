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
        ll a[n];

        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
        }       
        ll p=1,x=0;
        for(ll i=0;i<n;i++)
        {
            if(p==a[i])
            {
                if(p+1>x) x=p+1;
                p+=2;
            }
            else 
            {
                if(p>x) x=p;
                p++;
            }
        }
        cout<<x<<"\n";
    }
    return 0;
}