/*
 * @lc app=leetcode id=172 lang=cpp
 *
 * [172] Factorial Trailing Zeroes
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    void getPrimes(int n, bool* isPrime)
    {
        for(int i=2;i*i<=n;i++)
        {
            for(int j=2;j*i<=n;j++) isPrime[i*j]=false;
        }
    }

    pair<int,int> getTnadF(vector<int>& primes,int n)
    {
        vector<int> primeFactorial;
        cout<<n<<"->";
        for(auto i:primes)
        {
            cout<<i<<" ";
            while(n && n%i==0) 
            {
                primeFactorial.push_back(i);
                n/=i;
            }
            if(!n) break;
        }
        cout<<"\n";
        int cnt2=0,cnt5=0;

        for(auto i:primeFactorial)
        {
            if(i==2) cnt2++;
            else if(i==5) cnt5++;
        }
        return {cnt2,cnt5};
    }
public:
    int trailingZeroes(int n) {
        if(n<5) return 0;
        bool isPrime[n+1];
        memset(isPrime,true,sizeof(isPrime));
        getPrimes(n,isPrime);
        vector<int> primes;
        for(int i=2;i<=n;i++) if(isPrime[i]) primes.push_back(i);
        
        int cnt2=0,cnt5=0;

        for(int i=2;i<=n;i++) 
        {
            auto [a,b]=getTnadF(primes,i);
            cnt2+=a;
            cnt5+=b;
        }   
    
        return min(cnt2,cnt5);
    }
};
// @lc code=end

