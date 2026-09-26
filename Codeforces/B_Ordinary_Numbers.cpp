#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll p[73];

void lala()
{
    ll k=0;
    for(ll i=1;i<10;i++)
    {
        ll x=i;
        while((x*10)+i<=1000000000)
        {
            x=(x*10)+i;
            p[k]=x;
            k++;
            if(k==73) break;
        }
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    lala();
    while(T--)
    {
        ll n;
        cin>>n;
        if(n<10) cout<<n<<"\n";
        else
        {
            ll q=0;
            for(ll i=0;i<72;i++)
            {
                if(p[i]<=n) q++;
            }
            cout<<q+9<<"\n";
        }
    }
    return 0;
}