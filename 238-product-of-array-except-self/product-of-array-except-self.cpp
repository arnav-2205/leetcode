class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long prod = 1;
        bool check = false;
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                check = true;
                count++;
            } else {
                prod = prod * nums[i];
            }
        }

        vector<int> ans;

        if (check == true && count < 2) {
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] == 0) {
                    ans.push_back(prod);
                } else {
                    ans.push_back(0);
                }
            }
        } else if (count > 1) {
            for (int i = 0; i < nums.size(); i++) {
                ans.push_back(0);
            }
        } else {
            for (int i = 0; i < nums.size(); i++) {
                ans.push_back(prod / nums[i]);
            }
        }

        return ans;
    }
};