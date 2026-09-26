#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double ld;

void solve()
{
    ld x,y,u,v;
    cin>>x>>y>>u>>v;

    ld a=(v*v)/(u*u);
    a-=1;

    ld b=2*y;

    ld c=-(x*x+y*y);
    
    ld ans=10000000000000;
    if(abs(a)<=1e-8)
    {
        if(b==0) ans=-1;
        else ans=-c/b;
    }
    else if(abs(b)<=1e-8) 
    {
        ld p=-c/a;
        if(p>=0) ans=sqrt(p);
        else ans=-1;
    }
    else
    {
        ld check=b*b-4*a*c;
        if(check<0)
        {
            cout<<-1<<"\n";
            return;
        }
  
        ld q=sqrt(check);
        ld ans1=(-b-q)/(2*a);
        ld ans2=(-b+q)/(2*a);
        if(ans1>0) ans=min(ans,ans1);
        if(ans2>0) ans=min(ans,ans2);
    }
    
    

    if(ans>0 && ans!=10000000000000) cout<<ans<<"\n";
    else cout<<"-1\n";
    return;
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);
    int T;
    cin>>T;
    cout<<fixed<<setprecision(10);
    while(T--) solve();
    return 0;
}