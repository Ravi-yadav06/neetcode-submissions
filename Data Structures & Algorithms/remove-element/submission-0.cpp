class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int start=0;
        for(int i=0;i<n;i++){
            if(nums[i]!=val){
                nums[start]=nums[i];
                start++;
            }
        }
        return start;
    }
};