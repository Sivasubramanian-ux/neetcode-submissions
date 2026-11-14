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
            ans.push_back(st+1);
            ans.push_back(end+1);
            return ans;
            }
            else if(numbers[st]+numbers[end]<target)
            {
                st++;
            }  
            else 
            {
                end--;
            }
                
        }
        return ans;
    }
};
