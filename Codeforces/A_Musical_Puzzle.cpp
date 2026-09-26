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
        string s,p;
        ll n,q=0;
        cin>>n;
        cin>>s;
        set<string> set1;
        for(ll i=0;i<n-1;i++)
        {
            p=s.substr(i,2);
            if(set1.count(p)==0)
            {
                set1.insert(p);
                q++;
            }
        }       
        cout<<q<<"\n";
    }
    return 0;
}