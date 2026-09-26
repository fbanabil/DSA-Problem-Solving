#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    if(n== 2)
    {
        cout<<1<<" "<<1<<"\n"<<1<<" "<<2<<"\n\n";  
    }
    else if(n==3)
    {
        cout<<"2 1\n2 3\n3 1\n\n";
    }
    else if(n==4)
    {
        cout<<"1 1\n1 3\n4 3\n4 4\n\n";
    }
    else
    {
        ll k=2;
        cout<<1<<" 1\n1 2\n";
        for(ll i=4;i<=n;i+=2) cout<<i<<" 2\n";
        if(n%2==0)
        {
            for(ll i=4;i<=n;i+=2) cout<<n<<" "<<i<<"\n";
            
        }
        else
        {
            for(ll i=3;i<=n;i+=2) cout<<n<<" "<<i<<"\n";
            //cout<<n<<" "<<n<<"\n";
        }
        cout<<"\n";
    }

    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}