class Solution {
public:

       int findPiviot(vector<int>& nums , int n ){
        int l = 0 , r = n-1 ;
        while(l<r){
            int mid = l+(r-l)/2;
            if(nums[mid] > nums[r]){
                l = mid+1 ;
            } else{
                r = mid ; 
            }
        }
        return r ; 
       }


       int binarySerach(int l , int r , vector<int>& nums , int target ){
        int idx = -1 ;

        while(l<=r){
            int mid = l+(r-l)/2;
            if(nums[mid] == target){
                idx = mid ; 
                break ; 
            } else if(nums[mid] < target ){
                l = mid +1 ;

            } else {
                r = mid -1 ;
            }
        }
        return idx ; 
       }


    int search(vector<int>& nums, int target) {
        int n = nums.size() ;
        int piviot_index = findPiviot(nums, n ) ;
        int idx = binarySerach(0 , piviot_index-1 , nums, target ) ;
        if (idx != -1 ){
            return idx ;
        }
        idx = binarySerach(piviot_index , n-1 , nums, target) ;
            return idx ; 
        
    }
};