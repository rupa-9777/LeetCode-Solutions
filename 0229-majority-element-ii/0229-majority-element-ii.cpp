class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n= nums.size();
        unordered_map <int,int> freq;
        vector <int> ans;
        for(int i=0;i<n;i++){
            freq[nums[i]]++;
            if((n/3)+1 == freq[nums[i]]){
                ans.push_back(nums[i]);
            }
        }
    return ans;
    }
};