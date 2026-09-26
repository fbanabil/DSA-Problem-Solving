#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool isvalid(string s)
{
    ll c1=0,c2=0;

    for(ll i=0;i<s.length();i++)
    {
        if(s[i]==')') c1++;
        else c2++;

        if(c1>c2) return false;
    }
    return true;

}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    string s;
    cin>>s;

    if(s.length()%2==1) 
    {
        cout<<"No";
        return 0;
    }

    if(isvalid(s))
    {
        cout<<"Yes";
        return 0;
    }

    cout<<"No";

    return 0;
}