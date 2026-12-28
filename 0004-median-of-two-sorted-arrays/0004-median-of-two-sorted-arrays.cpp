class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();

     if ( n > m)  return findMedianSortedArrays(nums2,nums1);
      int d =( m+n+1)/2;
     
      int low =0;
      int high = n;
     while( low <= high){
          
           int mid1 =  low + (high - low )/2;
          int mid2 = d - mid1 ;
         
         int l1 = mid1 >0 ? nums1[mid1-1] : INT_MIN;
         int r1 = mid1 < n ? nums1[mid1]: INT_MAX;
         int l2 = mid2>0 ? nums2[mid2-1] : INT_MIN;
          int r2  = mid2 < m ? nums2[mid2] : INT_MAX;
          if( l1 <= r2 && l2 <= r1) {
             if((n+m) %2){
                 return  max(l1,l2);
             }
             else {
                 return( max(l1,l2)+ min(r1,r2))/2.0;

             }
          }
          else if(l2 > r1) low = mid1+1;
          else  if ( l1 > r2) high = mid1-1;
             
          
     }
      return -1;
    }
};