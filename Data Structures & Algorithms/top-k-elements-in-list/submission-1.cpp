class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;  
        }

        priority_queue<pair<int, int>>maxheap;
        for(auto it:mp){
            maxheap.push({it.second, it.first});
        }

        vector<int>ans;
        while(k>0){
            ans.push_back(maxheap.top().second);
            maxheap.pop();
            k--;
        }
        return ans;
    }
};