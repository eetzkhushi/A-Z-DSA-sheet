class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> omp;
    
        for(int i = 0; i < nums.size(); i++){
            if(omp.find(nums[i]) != omp.end()){
                return true;
            }
            omp.insert(nums[i]);
        }
        return false;
    }
};