#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n;
    ll k,one,dividend;
    while(cin>>n)
    {
        dividend=1;
        one=1;
        if(n==0)
            printf("0\n");
        else
        {
            do{
                if(dividend<n)
                {
                    dividend=(dividend*10)+1;
                    one+=1;
                }
                k=dividend%n;
                if(k!=0)
                    dividend=k;
            }while(k!=0);
            cout<<one<<"\n";
        }
    }
    return 0;
}