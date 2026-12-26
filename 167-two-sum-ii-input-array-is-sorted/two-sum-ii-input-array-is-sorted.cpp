class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left =0;
        int n = numbers.size();
        int right = n-1;
        vector<int>ans;
         
         //Two pointer O(n)
        while(left<right)
        {
            int sum = numbers[left] + numbers[right];
            if(sum==target)
            {
                ans.push_back(left+1);
                ans.push_back(right+1);
                return ans;
            }
            else if(sum>target)
            {
                right--;
            }
            else left++;
        }
        return ans;

        
    }
};