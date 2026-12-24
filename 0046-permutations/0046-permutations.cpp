class Solution {
public:


 void x( vector<int>&nums,vector<int>&p,vector<vector<int>>&ans,vector<int>&vis){
    if(p.size() == nums.size()){
         ans.push_back(p);
          return;
    }
    
    for(int j=0;j<nums.size();j++){
if(vis[j]==1 ) continue;
 vis[j] =1;
  p.push_back(nums[j]);
   x(nums,p,ans,vis);
   vis[j] =0;
   p.pop_back();

    }


      
 }
    vector<vector<int>> permute(vector<int>& nums) {
         vector<vector<int>>ans;
         vector<int>p;
          vector<int>vis(nums.size(),0);
           x(nums,p,ans,vis);
         return ans;
    }
};