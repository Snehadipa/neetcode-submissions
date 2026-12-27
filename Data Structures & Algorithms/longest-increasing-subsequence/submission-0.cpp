class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> LTS(nums.size(),1);
        for(int i = nums.size()-1; i >= 0; i--){
            for(int j = i + 1; j < nums.size(); j++) {
                if(nums[i] < nums[j] ) {
                    LTS[i] = max(LTS[i], 1 + LTS[j]);
                }
            }
        }

        return *max_element(LTS.begin(), LTS.end());
    }
};
