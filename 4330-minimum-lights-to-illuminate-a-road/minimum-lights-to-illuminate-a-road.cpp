class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>v(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                    v[l]++;
                    v[r+1]--;
            }
        }
        vector<int>vis(n,0);
        int cur=0;
        for(int i=0;i<n;i++){
            cur+=v[i];
            if(cur>0) vis[i]=1;
            else vis[i]=0;
        }
            int ans=0,i=0;
            while(i<n){
                if(vis[i]){
                    i++;
                    continue;
                }
                int len=0;
                while(i<n && !vis[i]){
                    len++;
                    i++;
                }
                ans+=(len+2)/3;
            }
        return ans;
    }
};