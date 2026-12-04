class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> ust;
        for(int i = 0; i < (int)nums.size(); i++){
            if(ust.find(nums[i]) != ust.end()){
                return true;
            }
            ust.insert(nums[i]);
        }
        return false;
    }
};