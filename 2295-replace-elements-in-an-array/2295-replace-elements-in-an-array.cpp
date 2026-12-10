class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
             mp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
               int cur=mp[operations[i][0]];
               mp.erase(operations[i][0]);
               mp[operations[i][1]]=cur;
        }
        for (const auto& [key, val] : mp) {
            nums[val]=key;
        }
         return nums;
    }
};