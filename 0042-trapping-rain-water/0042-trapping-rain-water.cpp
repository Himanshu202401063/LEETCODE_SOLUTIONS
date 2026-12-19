class Solution {
public:
    int trap(vector<int>& height) {
        int n= height.size();
        vector<int>right(n);
       
        right[n-1] = height[n-1];

        for(int i = n-2;i>=0;i--){
             right[i] = max(height[i],right[i+1]);
        }
        int prv = -2e9;
        int ans=0;
        for(int i=0;i<n;i++){
            prv = max(height[i],prv);
          ans += min( prv,right[i]) - height[i];
        }
         return ans;
        
    }
};