class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mySet(nums.begin(),nums.end());
        int longest = 0;

        for (int n : nums){
            if (!mySet.count(n-1)){
                int length = 0;
                
                while (mySet.count(n+length)){
                    length++;
                }
                longest = max(longest, length);
            }
        }
        return longest;
    }
};
