#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll sum(ll n)
{
    return ((n*(n+1))/2);
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,x;
        cin>>n>>k>>x;
        ll min=sum(k),max=sum(n)-sum(n-k);
        if(x>=min && x<=max) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}