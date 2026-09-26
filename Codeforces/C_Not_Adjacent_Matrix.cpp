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
        ll q=pow(n,2);
        if(n==1) cout<<"1\n";
        else if(n==2)cout<<"-1\n";
        else
        {
            ll k=1;
            for(ll i=0;i<n;i++)
            {
                for(ll j=0;j<n;j++)
                {
                    cout<<k<<" ";
                    k+=2;
                    if(k>q) k=2;
                }
                cout<<"\n";
            }
        }       
    }
    return 0;
}