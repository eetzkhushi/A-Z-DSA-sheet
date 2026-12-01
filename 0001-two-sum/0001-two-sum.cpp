class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target){
        unordered_map<int, int> omp; // <key, its index>

        for(int i = 0; i < nums.size(); i++){
            int need = target - nums[i]; //nums[i] + need == target
            
            if(omp.find(need) != omp.end()){
                return {omp[need], i}; 
                //omp[need] has the complement and i has the current index
            }
            omp[nums[i]] = i;
        }
        return {};
    }
};