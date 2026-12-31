class Solution {
public:
    bool canJump(vector<int>& nums) {
        if(nums.empty())return true;
        int n = nums.size();

        int maxm = nums[0];
        int i = 1;
        while(maxm && i < n){
            maxm--;
            maxm = max(maxm,nums[i]);
            i++;
        }
        if(i != n) return false;
        return true;
    }
};