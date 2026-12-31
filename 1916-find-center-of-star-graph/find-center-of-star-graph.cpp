class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;
        }
        for(auto &p: freq){
            if(p.second==n) return p.first;
        }
        return 0;
    }
};