
int count_fact(int num)
{   
    int count=0;
    for(int i=1;i<=sqrt(num);i++)
    {
        if(num%i==0)
        {
            if(i*i==num)
             count++;
            else
             count+=2;
        } 
    }
    return count;
}

class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
        vector<int> factors(n+1,0);
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            factors[i]=count_fact(i);
            if(factors[i]%2==1)
             ans++;
        }
        return ans;
    }
};