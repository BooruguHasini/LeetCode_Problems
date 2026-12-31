class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> a(2,-1);
        int l=0,mid;
        int u=nums.size()-1;
        while(l<=u){
           mid=(l+u)/2;
           if(nums[mid]==target){
           a[0]=mid;
           u=mid-1;
            }
           else if(nums[mid]>target)
           u=mid-1;
           else
           l=mid+1;
        }

        l=0;
        u=nums.size()-1;
         while(l<=u){
           mid=(l+u)/2;
           if(nums[mid]==target){
           a[1]=mid;
           l=mid+1;
            }
           else if(nums[mid]>target)
           u=mid-1;
           else
           l=mid+1;
        }
            return a;
    }
};