class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>freq;
        for(int i:nums){
            freq[i]++;
        }
        for(auto x:freq){
            if(x.second >=2){
                return true;
            }
        }
    return false;
    }
};