class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int>ans;
        int n = nums.size();
        unordered_map<int,int>mp;
        for (int x:nums){
            mp[x]++;
        }
        for (const auto& [num,count]:mp){
            if (count>n/3) ans.push_back(num);
        }
        return ans;
    }
};