class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int l=0,u=0,mx=0;
        while(u<=nums.size()-1){
            if(nums[u]==0){
                mx=max(mx,u-l);
                l=u+1;
            }
            u++;    
        }
        mx=max(mx,u-l);
        return mx;
    }
};