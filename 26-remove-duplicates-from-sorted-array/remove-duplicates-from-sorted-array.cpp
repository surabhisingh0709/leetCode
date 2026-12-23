class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n= nums.size();
        if(n==0)return 0;
        int ans=1;
        int j=1;

        for(int i =0 ; i<n-1 ; i++)
        {
            if(nums[i] != nums[i+1])
            {
                ans++;
                nums[j]=nums[i+1];
                j++;
            }
        }
        return ans;



        //BRUTE WITH EXTRA SPACE
        /*set<int> st;
        for(int i =0; i<n ; i++)
        {
            st.insert(nums[i]);
        }
        int index=0;
        for(auto it : st)
        {
            nums[index]= it;
            index++;
        }
         return index;*/
        
    }
};