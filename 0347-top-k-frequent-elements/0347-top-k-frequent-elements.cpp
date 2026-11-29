class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> omp;
        for(int i = 0; i < nums.size(); i++){
            omp[nums[i]]++;
        }

        vector<pair<int, int>> frqVec;
        for(auto& it : omp){
            frqVec.push_back({it.second, it.first});
        }

        sort(frqVec.rbegin(), frqVec.rend());

        vector<int> top;
        for(int i = 0; i < k; i++){
            top.push_back(frqVec[i].second);
        }
        return top;
    }
};