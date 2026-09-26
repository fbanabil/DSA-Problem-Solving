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
        ll n,k;
        cin>>n>>k;
        if(n%k==0) cout<<"2\n"<<n-1<<" "<<1<<"\n";
        else cout<<"1\n"<<n<<"\n";
    }
    return 0;
}