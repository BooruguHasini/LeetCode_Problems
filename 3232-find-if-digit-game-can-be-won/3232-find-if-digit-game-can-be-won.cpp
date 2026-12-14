class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int ss=0,ds=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>=0 && nums[i]<=9)
            ss+=nums[i];
            else if(nums[i]>=10 &&  nums[i]<=99)
            ds+=nums[i];
        }
        if(ss==ds)
        return false;
        else
        return true;
    }
};