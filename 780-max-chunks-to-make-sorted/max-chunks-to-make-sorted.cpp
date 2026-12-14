class Solution {
public:
    int maxChunksToSorted(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=max(pre[i-1],nums[i]);
        }
        int cnt=0;
        for(int i=0;i<n;i++){
            if(i==pre[i]) cnt++;
        }
        return cnt;
    }
};