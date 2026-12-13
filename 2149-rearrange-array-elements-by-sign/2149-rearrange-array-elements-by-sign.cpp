class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
      
        vector<int>pos;
        vector<int>neg;
        int n=nums.size();
        for(int i=0; i<n; i++){
            if(nums[i]>0){
                pos.push_back(nums[i]);
            }
            else{
                neg.push_back(nums[i]);

            }
        }
        for(int i=0;i<pos.size();i++){
            nums[2*i]=pos[i];
        }
        for(int i=0;i<neg.size();i++){
            nums[2*i+1]=neg[i];
        }
      return nums;  
    }
};