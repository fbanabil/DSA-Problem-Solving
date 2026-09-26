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
        string s;
        cin>>s;
        ll p=s.size();
        if(p<=10) cout<<s<<'\n';
        else
        {
            cout<<s[0]<<p-2<<s[p-1]<<"\n";
        }       
    }
    return 0;
}