class Solution {
public:

int cnt (vector<int>&a,int st,int mid,int end){
    long long ans =0;
    int i= st;
    int j= mid+1;
    while(i<=mid && j<=end){
        if((long long)a[i] >2LL*a[j]) {
            ans += (mid-i+1);
                j++;
        }
        else i++;
    }
     return ans;
}
 void mrg(vector<int>&a,int st,int mid,int end){
    
     vector<int>temp;
     temp.reserve(end-st+1);
     int i = st;
     int j = mid+1;
     while(i<=mid && j<=end){
        if(a[i]<=a[j]) temp.push_back(a[i++]);
        else temp.push_back(a[j++]);
     }
     while(i<=mid) temp.push_back(a[i++]);
     while(j<=end) temp.push_back(a[j++]);
     for(int k=st;k<=end;k++) a[k] = temp[k-st];
 }
 int  c(vector<int>&a,int st,int end){
    if(st >=end) return 0;
     int mid = st+ (end-st)/2;
     int ans =0;
      ans += c(a,st,mid);
     ans+=  c(a,mid+1,end);
     ans += cnt(a,st,mid,end);

     mrg(a,st,mid,end);
      return ans;

    
}
    int reversePairs(vector<int>& nums) {
        int n= nums.size();
         return  c(nums,0,n-1);

    }
};