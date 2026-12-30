class Solution {
public:
    int t[1001];
    int solve(vector<int>&arr,int n,int i){
        if(i>n){
            return 0; 
        }
        if(t[i]!=-1){
            return t[i];
        }
        int take =arr[i]+solve(arr,n,i+2);
        int hold=solve(arr,n,i+1);
        return t[i]=max(take,hold);

    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return nums[0];

        }
        if(n==2){
            return max(nums[0],nums[1]);
        }
         memset(t,-1,sizeof(t));
         int take_0=solve(nums,n-2,0);
         memset(t,-1,sizeof(t));
         int skip_0=solve(nums,n-1,1);
         return max(take_0,skip_0);
    }
};