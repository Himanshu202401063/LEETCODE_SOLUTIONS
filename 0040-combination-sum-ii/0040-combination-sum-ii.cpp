class Solution {
public:
 set<vector<int>>s;

void rec(vector<int>&a,int k,vector<int>&temp,int i,set<vector<int>>&s){

     if(k==0){
            s.insert(temp);
              return;
        }
     if(k<0 || i==a.size()) return;
       
    
    
    for(int j= i;j < a.size();j++){
         if( j > i  && a[j] == a[j-1]) continue;
         if( k- a[j] < 0) return;
         temp.push_back(a[j]);
    rec(a,k-a[j],temp,j+1,s);
    temp.pop_back();
     
    }
    
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        
 sort( candidates .begin(),candidates.end());
         vector<int>temp;
        
          rec(candidates,target,temp,0,s);
          return vector<vector<int>>(s.begin(),s.end());
    }
};