class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int num=nums[i],number=0;
            while(num>0){
                number=number*10+(num%10);
                num/=10;
            }
            nums.push_back(number);
        }
        set<int> s(nums.begin(),nums.end());
        return s.size();
    }
};