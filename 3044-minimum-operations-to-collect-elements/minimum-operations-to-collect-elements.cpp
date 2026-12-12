class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n=nums.size();
        int ans=0;
        set<int>s;
        for(int i=1;i<=k;i++){
            s.insert(i); 
        }
        for(int i=n-1;i>=0;i--){
            if(s.empty()) break;
            if(s.find(nums[i])!=s.end()) s.erase(nums[i]);
            ans++;
        }
        return ans;
    }
};