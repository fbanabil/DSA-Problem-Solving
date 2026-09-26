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
        ll x1,x2,y1,y2,a1,a2;
        cin>>a1>>a2>>x1>>x2>>y1>>y2;
        ll x=0;
        if(a1-x1>0 && a1-y1<0 || a1-x1<0 && a1-y1>0) x+=0;
        else x+=min(abs(a1-x1),abs(a1-y1));
        if(a2-x2>0 && a2-y2<0 || a2-x2<0 && a2-y2>0) x+=0;
        else x+=min(abs(a2-x2),abs(a2-y2));
        cout<<x+1<<"\n";
    }
    return 0;
}