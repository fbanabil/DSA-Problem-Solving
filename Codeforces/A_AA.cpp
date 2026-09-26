#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll sign(ll p)
{
    if(p>0) p=1;
    else if(p<0) p=-1;

    return p;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    x1=sign(x1);
    y2=sign(y2);
    y1=sign(y1);
    x2=sign(x2);

    if(x1==x2 && y1==y2) cout<<0;
    //else if((x1==x2 && y1!=y2) || (x1!=x2 && y1==y2)) cout<<1;
    else cout<<1<<"\n";

    return 0;
}