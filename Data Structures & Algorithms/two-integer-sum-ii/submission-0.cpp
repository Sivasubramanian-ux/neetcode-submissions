class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        int st=0;
        int end=n-1;
        vector<int> ans;
        while(st<end)
        {
            if(numbers[st]+numbers[end]==target)
            {
            ans.push_back(numbers[st]);
            ans.push_back(numbers[end]);
            }
                
                end--;
        }
        return ans;
    }
};
