class Solution {
public:

void x(vector<int>&a,int i,vector<int>& p,set<vector<int>>&ans){
    if(i>= a.size()) {
        ans.insert(p);
         return;
    }
    
//  vector<int>p;
//  p.push_back(a[i]);
//  x(a,i+1,ans);
//  ans.insert(p);

//  p.pop_back();
//   x(a,i+1,ans);
   
for(int  j= i;j< a.size();j++){
   
    p.push_back(a[j]);
    x(a,j+1,p,ans);
    ans.insert(p);
     p.pop_back();
   
    x(a,j+1,p,ans);
     

}


}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>ans;
        set<vector<int>>v;
         sort(nums.begin(),nums.end());
          x( nums , 0 , ans , v );
           return vector<vector<int>>(v.begin(),v.end());
    }
};