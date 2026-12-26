class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>ans;
        unordered_map<int,int>freq;
        for(int x:bulbs){
            freq[x]++;
            if(freq[x]>1){
                freq.erase(x);
            }
        }
        for(auto &p:freq){
            ans.push_back(p.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};