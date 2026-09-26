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
        ll p=2*n,q=p,w=p-1;
        if(n%2==1)
        {
            cout<<"Yes\n";
            for(ll i=1;i<=n/2+1;i++)
            {
                cout<<i<<" "<<q<<"\n";
                q--;q--;
            }
            for(ll i=n/2+2;i<=n;i++)
            {
                cout<<i<<" "<<w<<"\n";
                w--;w--;
            }
        }   
        else cout<<"No\n"; 
    }
    return 0;
}