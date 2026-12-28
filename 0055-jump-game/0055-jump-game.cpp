class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxInd=0;
        for(int i=0;i<nums.size();i++){
            if(i>maxInd) return false;
            maxInd=max(maxInd,i+nums[i]);
            if(maxInd>=nums.size()-1) return true;
        }
        return true;
    }
};

/* class Solution {
public:
    bool canJump(vector<int>& nums) {
        int furthest = 0;
        int n = nums.size();
        
        for (int i = 0; i < n; ++i) {
            if (i > furthest) {
                return false; // We cannot reach this index
            }
            furthest = max(furthest, i + nums[i]);
            if (furthest >= n - 1) {
                return true;  // We can reach or exceed the last index
            }
        }
        
        return false;
    }
}; */