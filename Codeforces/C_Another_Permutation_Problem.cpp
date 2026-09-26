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
        ll max=0;
        for(ll i=0;i<=n;i++)
        {
            ll p=0,m=0,j;
            for(j=1;j<=i;j++)
            {
                p+=j*j;
                if(j*j>m) m=j*j;
            } 
            ll q=n;
            for(;j<=n;j++)
            {
                p+=j*q;
                if(j*q>m) m=j*q;
                q--;
            }
            if(p-m>max) max=p-m;
        }       
        cout<<max<<"\n";
    }
    return 0;
}