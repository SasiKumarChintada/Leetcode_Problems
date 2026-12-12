class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long pro=1;
        if(nums[0]<=0 && nums[1]<=0){
            if(nums[0]==0) pro=(nums[1]*(1e5)*nums[n-1]);
            else if(nums[1]==0) pro=(nums[0]*(-1e5)*nums[n-1]);
            else pro=max({1LL * nums[0]*nums[1]*(1e5),1LL* nums[n-2]*nums[n-1]*(1e5),1LL * nums[0]*nums[n-1]*(-1e5),
            1LL * nums[1]*(-1e5)*nums[n-1]});
        }
        else if(nums[0]<=0 && nums[1]>0){
            long long m=max(nums[n-1],nums[n-2]);
            pro=max(nums[n-2]*(1e5)*nums[n-1],nums[0]*(-1e5)*m);
        }
        else{
            pro=(1LL*nums[n-1]*nums[n-2]*1e5);
        }
        return pro;
    }
};