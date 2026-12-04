class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> ust;
        for(int i = 0; i < (int)nums.size(); i++){ //(int) avoids signed and unsigned warnings
            if(ust.find(nums[i]) != ust.end()){
                return true;
            }
            ust.insert(nums[i]);
        }
        return false;
    }
};

// can also sort: using begin() and end() and then compare nums[i] with nums[i - 1] and its time complexity would be O(n) for all cases

//time complexity for hash set is average: o(n) and worst: O(n^2)