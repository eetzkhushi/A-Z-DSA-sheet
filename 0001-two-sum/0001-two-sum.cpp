class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target){
        unordered_map<int, int> omp;
        for(int i = 0; i < nums.size(); i++){
            int need = target - nums[i];
            if(omp.find(need) != omp.end()){
                return {omp[need], i};
            }

            omp[nums[i]] = i;
        }
        return {};
    }
};