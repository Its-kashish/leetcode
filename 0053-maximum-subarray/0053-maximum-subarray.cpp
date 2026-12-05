class Solution {
public:
    int maxSubArray(vector<int>& nums) {
       int n = nums.size();
        int maxsum=INT_MIN;
        int sum=0;

        // for(int i =0; i<n;i++){
        //    int sum =0;
        //     for(int j=i;j<n;j++){
        //       sum += nums[j]; 
        //       maxsum= max(maxsum,sum);
        //     }
            
        // }
        // return maxsum;

          // kadane's

          for(int i=0; i<n; i++){
            if (sum<0){
                sum=0;
            }
            
                sum +=nums[i];
                maxsum= max(maxsum,sum);
            }
            

          
          return maxsum;
    }};