class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()<1){
            return 0;
        }
        unordered_set<int> s;
        for(int i=0; i<nums.size();i++){
            s.insert(nums[i]);
        }
        
        int maxcount = 0;
        for(int i : s){
            if(!s.count(i-1)){
            int count = 1;
            while(s.count(i+1)){
                count++;
                i++;
            }
            maxcount = max(count,maxcount);
            }
        }
        return maxcount;
    }
};