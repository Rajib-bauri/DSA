class Solution {
public:
    long long maxProduct(vector<int>& nums) {
           
           int n=nums.size();
          
           long long f=0, s=0;
           for(int i=0;i<n;i++){
                 
                  if(nums[i] < 0){
                      
                       long long x=(-1) * nums[i];

                        if( x > f) {
                            s=f;
                            f= x;
                        }

                  else {
                     if( x <= f && x > s) s= x;
                  }

                } 

           else if(nums[i] > f) {
            s=f;
            f=nums[i];
           }
             else {

              if(nums[i] <= f && nums[i] > s) s=nums[i];

             }
           }

           return f*s* 100000;
    }
};
