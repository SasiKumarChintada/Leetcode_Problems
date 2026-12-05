class Solution {
public:
    int Rev(int x){
        int ans=0;
        while(x>0){
            ans = 10*ans + x%10;
            x/=10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(find(nums.begin(),nums.end(),Rev(nums[i]))==nums.end()) return nums[i]; 
        }
        return -1;
    }
};