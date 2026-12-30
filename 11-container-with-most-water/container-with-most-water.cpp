class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans=0;
        int n = height.size();

        int l=0;
        int r=n-1;

        while(l<r)
        {
            int ht = min(height[l] , height[r]);
            int area = ht*(r-l);
            ans = max(ans,area);
            if(height[l] >= height[r])
            {
                r--;
            }
            else l++;
        }
return ans;




//BRUTE O(n squared)
      /*  for(int i =0 ; i< n ; i++)
        {
            for(int j = i+1 ; j< n ; j++)
            {
                int ht = min(height[i] , height[j]);
                int area = ht*(j-i);
                ans = max(ans,area);
            }
        }
        return ans;*/
        
    }
};