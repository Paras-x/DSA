
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        map<int, int> mp;

        // Store value -> index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Process operations
        for(int i = 0; i < operations.size(); i++) {

            int from = operations[i][0];
            int to = operations[i][1];

            int idx = mp[from];

            nums[idx] = to;

            mp.erase(from);
            mp[to] = idx;
        }

        return nums;
    }
};
