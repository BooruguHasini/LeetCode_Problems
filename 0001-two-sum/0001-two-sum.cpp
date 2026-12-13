class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int flag=0;
        vector<int >a(2);
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++)
            if(nums[i]+nums[j]==target)
            {
                flag=1;
                a[0]=i;
                a[1]=j;
                break;
            }if(flag==1)
            break;
        }
        return a;
    }
};