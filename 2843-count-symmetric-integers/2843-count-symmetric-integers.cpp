class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int cnt=0;
        for(int j=low;j<=high;j++){
            int sum1=0,sum2=0;
             string s =to_string(j);
             int n=s.size();

             if(n&1)
                continue;
            for(int i=0;i<n/2;i++)
             sum1+=(s[i]-'0');
            for(int i=n/2;i<n;i++)
            sum2+=(s[i]-'0');

            if(sum1==sum2)
                cnt++;
        }
        return cnt;
    }
};