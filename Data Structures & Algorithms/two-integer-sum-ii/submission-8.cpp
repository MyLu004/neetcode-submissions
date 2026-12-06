class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0;
        int r = numbers.size()-1;
        vector<int> resultList;
        while (l < r){
            int result = numbers[l] + numbers[r];
            if (result == target){
                resultList.push_back(l+1); 
                 resultList.push_back(r+1);
                 return resultList;
            }
            else if (result < target){
                l++;
            }
            else{
                r--;
            }
        }
        return resultList;
    }
};
