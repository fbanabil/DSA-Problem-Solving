#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool can(map<char,set<char>> &m,char X,char Y)
{
    
    if(m[X].size()==0) return false;
    if(m[X].count(Y)) return true;

    bool c=false;

    for(auto i:m[X]) c = (c||can(m,i,Y));
    return c;
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    map<char,set<char>> m;
    ll t=4;
    while(t--)
    {
        char X,Y;
        string s;
        cin>>X;
        cin>>s;
        cin>>Y;
        if(s=="->") m[X].insert(Y);
        else if(s=="<-") m[Y].insert(X);
    }

    ll q;
    cin>>q;

    while(q--)
    {
        char X,Y;
        cin>>X>>Y;
        if(can(m,X,Y)) cout<<"YES\n";
        else cout<<"NO\n";
    }

    return 0;
}