class Solution {
public:
 void x( vector<int>&a, int i , int target , vector<int>&p,set<vector<int>>&s){
     if(target < 0 ) return;
     if(i >= a.size()) {
         if(target ==0) s.insert(p);
          return;
     }
    
 
     p.push_back(a[i]);
     x(a,i,target - a[i],p ,s);
     p.pop_back();
      x(a,i+1,target ,p, s);
 }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        set<vector<int>>ans;
        vector<int>p;
         sort(candidates.begin(),candidates.end());
           x(candidates,0,target,p,ans);
            return vector<vector<int>>(ans.begin(),ans.end());
    }
};