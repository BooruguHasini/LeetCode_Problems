class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int len,avg,n=nums.size(),mx=0,k;
        long long int sum;
        for(int i=0;i<n;i++){
            sum=0;
            unordered_set<int> se;
            for(int j=i;j<n;j++){
                sum+=nums[j];
                se.insert(nums[j]);
                len=j-i+1;
                if((sum % len)== 0)
                {
                    avg=sum/len;
                    if(se.find(avg) == se.end())
                        mx=max((j-i+1),mx);
                }
            }
        }
        return mx;
    }
};