class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map <int, int > freq;
        for(int i=0; i<n ; i++){
            freq[nums[i]]++;
            if((n/2)< freq[nums[i]]){
                return nums[i];
            }
        }
    return {};
    }
};