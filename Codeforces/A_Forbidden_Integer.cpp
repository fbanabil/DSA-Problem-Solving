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
        ll n,k,x;
        cin>>n>>k>>x;
        if(x!=1)
        {
            cout<<"YES\n";
            cout<<n<<"\n";
            for(ll i=0;i<n;i++) cout<<1<<" ";
            cout<<"\n";
        }   
        else if(n==k && n!=1)
        {
            cout<<"YES\n1\n"<<n<<"\n";
        }    
        else
        {
            if(k==1) cout<<"NO\n";
            else if(k>=2 && n%2==0)
            {
                cout<<"YES\n"<<n/2<<"\n";
                for(ll i=0;i<n/2;i++) cout<<2<<" ";
                cout<<"\n";
            }
            else if(n>=5 && k>2)
            {
                cout<<"YES\n"<<n/2<<"\n";
                for(ll i=0;i<n/2-1;i++) cout<<2<<" ";
                cout<<3<<"\n";
            }
            else cout<<"NO\n";
        }
    }
    return 0;
}