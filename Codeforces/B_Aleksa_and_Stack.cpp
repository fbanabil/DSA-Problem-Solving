#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    //cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n;
        cin>>n;
        ll a=4,b=8;
        cout<<a<<" "<<b<<" "; 
        for(ll i=3;i<=n;i++)
        {
            ll x=b+1;
            //x=x*3;
            if(x%(a+b))
            {
                cout<<x<<" ";
                ll p=b;
                b=x;
                a=p;
            }
            else
            {
                x++;
                cout<<x<<" ";
                ll p=b;
                b=x;
                a=p;
            }
        }      
        cout<<"\n";
    }
    return 0;
}