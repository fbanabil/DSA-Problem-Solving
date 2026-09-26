#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    char a,b;
    cin>>a>>b;
    if(a=='H')
    {
        cout<<b<<endl;
    }
    else
    {
        if(b=='H')
        {
            cout<<"D"<<endl;
        }
        else
        {
            cout<<"H"<<endl;
        }
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;;
    while(T--) solve();
    return 0;

}