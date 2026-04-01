class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        int res=1,seq=1;
        
        sort(nums.begin(), nums.end());

        for (int i = 1; i < nums.size(); i++)
        {
            if(nums[i] == nums[i-1]) continue;
            if(nums[i] - nums[i-1] == 1)
                seq++;
            else
                seq = 1;
            res = max(res,seq);
        }
        return res;
    }
};
