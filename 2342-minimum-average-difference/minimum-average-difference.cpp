class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n),suff(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        suff[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suff[i]=suff[i+1]+nums[i];
        }
        long long mini=LLONG_MAX;
        int ans=0;
        long long store=0;
        for(int i=0;i<n-1;i++){
            store=mini;
            mini= min(mini,abs(pre[i]/(i+1) - suff[i+1]/(n-i-1))); 
            if(mini<store) ans=i;
        }
        store=mini;
        mini=min(mini,pre[n-1]/n);
        if(mini<store) return n-1;
        return ans;
    }
};