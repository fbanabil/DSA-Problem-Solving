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
        ll n,p=0;
        cin>>n;
        if(n==2 || n==3 || n==4) cout<<"Bob\n";
        else cout<<"Alice\n";
    }
    return 0;
}