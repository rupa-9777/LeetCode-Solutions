class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int x: nums){
            freq[x]++;
        }
        
        for(int i=0;i<nums.size();i++){
            if(freq[nums[i]]==1){
                return nums[i];
            }
        }
        return {};
    }
};