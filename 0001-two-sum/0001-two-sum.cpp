class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        int n = nums.size();
        
        for (int i =0; i<=n-1; i++){
       
    // for (int j =i+1; j<n; j++){  
    //       if( nums[i]+ nums[j] == target){
    //         return{i,j};
     
    //     }
    //  }} return{};
    // int i =0;
    // int j=n-1;
    // while(i<j){
    // if(nums[i]+nums[j]==target){
    //     return{i,j};
    // }
    // if(nums[i]+nums[j]<target){
    //     i++;
    // }
    // else{
    //     j--;
    // }
    // }
    // return {};
int need = target-nums[i];
if(mp.find(need)!=mp.end()){
    return{mp[need],i};
}
mp[nums[i]]=i;
        }
        return{};
    }
    
};