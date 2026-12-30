class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int ans=0;
        int left=0;
        int right = people.size()-1;

        sort(people.begin(),people.end());

        while(left<=right)
        {
            if(left==right)
            {
                ans++;
                return ans;
            }
            
            else if(people[left]+people[right] <= limit)
            {
                left++;
                right--;
                ans++;
            }
            else
            {
                ans++;
                right--;
            }
        }
        return ans;
    }
};