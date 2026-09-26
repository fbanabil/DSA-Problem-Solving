#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;

    ll ans[n][n];

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++)
        {
            ans[i][j]=-1;
        }
    }

    ll num=n*n-1,i=0,j=0,f=0;

    while(1)
    {
        ans[i][j]=num;
        if(num==0) break;
        num--;

        if(f==0)
        {
            if(j+1<n && ans[i][j+1]==-1) j++;
            else 
            {
                f=1;
                i++;
            }
        }
        else if(f==1)
        {
            if(i+1<n && ans[i+1][j]==-1) i++;
            else
            {
                f=2;
                j--;
            }
        }
        else if(f==2)
        {
            if(j-1>=0 && ans[i][j-1]==-1) j--;
            else
            {
                f=3;
                i--;
            }
        }
        else
        {
            if(i-1>=0 && ans[i-1][j]==-1) i--;
            else
            {
                f=0;
                j++;
            }
        }
    }


    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++) cout<<ans[i][j]<<" ";
        cout<<"\n";
    }

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}