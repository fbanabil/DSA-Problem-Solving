#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll trapped[1005][1005],vis[1005][1005];
char a[1005][1005];

ll istrpped(ll i,ll j,ll n,ll m)
{
    
    if(trapped[i][j]==1)
    {
        vis[i][j]=1;
        return 1;
    }
    else if(trapped[i][j]==0)
    {
        vis[i][j]=1;
        return 0;
    }
    else if(trapped[i][j]==-1 && vis[i][j]==1)
    {
        vis[i][j]=1;
        trapped[i][j]=1;
        return 1;
    }
    else if(a[i][j]=='?')
    {
        vis[i][j]=1;
        ll q=0;
        if(i>0) q+=istrpped(i-1,j,n,m);
        if(j>0) q+=istrpped(i,j-1,n,m);
        if(i<n-1) q+=istrpped(i+1,j,n,m);
        if(j<m-1) q+=istrpped(i,j+1,n,m);
        
        if(q>0) trapped[i][j]=1;
        else trapped[i][j]=0;
        return trapped[i][j];
    }
    else
    {
        vis[i][j]=1;
        if(i==0 && a[i][j]=='U') 
        {
            trapped[i][j]=0;
            return 0;
        }
        else if(j==0 && a[i][j]=='L') 
        {
            trapped[i][j]=0;
            return 0;
        }
        else if(i==n-1 && a[i][j]=='D') 
        {
            trapped[i][j]=0;
            return 0;
        }
        else if(j==m-1 && a[i][j]=='R') 
        {
            trapped[i][j]=0;
            return 0;
        }


        ll q=0;
        if(i>0 && a[i][j]=='U') q=istrpped(i-1,j,n,m);
        else if(j>0 && a[i][j]=='L') q=istrpped(i,j-1,n,m);
        else if(i<n-1 && a[i][j]=='D') q=istrpped(i+1,j,n,m);
        else if(j<=m-1 && a[i][j]=='R') q=istrpped(i,j+1,n,m);
        else q=0;


        trapped[i][j]=q;
        return q;
    }
    
}


void solve()
{
    ll n,m;
    cin>>n>>m;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<m;j++) cin>>a[i][j];
    }
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<m;j++)
        {
            trapped[i][j]=-1;vis[i][j]=0;
        }
    }

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<m;j++)
        {
            if(a[i][j]=='?')
            {
                if(i-1>=0 && (a[i-1][j]=='D' || a[i-1][j]=='?')) {trapped[i][j]=1;trapped[i-1][j]=1;a[i][j]='U';a[i-1][j]='D';}
                else if(j-1>=0 && (a[i][j-1]=='R' || a[i][j-1]=='?')) {trapped[i][j]=1;trapped[i][j-1]=1;a[i][j]='L';a[i][j-1]='R';}
                else if(i+1<n && (a[i+1][j]=='U' || a[i+1][j]=='?')) {trapped[i][j]=1;trapped[i+1][j]=1;a[i][j]='D';a[i+1][j]='U';}
                else if(j+1<m && (a[i][j+1]=='L' || a[i][j+1]=='?')) {trapped[i][j]=1;trapped[i][j+1]=1;a[i][j]='R';a[i][j+1]='L';}
            }        }
    }


    ll q;
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<m;j++)
        {
            if(trapped[i][j]==-1) q=istrpped(i,j,n,m);
        }
    }

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<m;j++) if(trapped[i][j]==1) ans++;
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}