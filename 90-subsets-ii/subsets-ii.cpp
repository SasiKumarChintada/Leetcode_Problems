class Solution {
public:
    void recursion(int i,int n,vector<int>&nums,vector<int>&ds,vector<vector<int>>&res){
        if(i==n){
            res.push_back(ds);
            return;
        }
        else{
            //pick
            ds.push_back(nums[i]);
            recursion(i+1,n,nums,ds,res);
            ds.pop_back();
            //skip
            while(i+1<n && nums[i]==nums[i+1]) i++;
            recursion(i+1,n,nums,ds,res);
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        vector<int>ds;
        vector<vector<int>>res;
        sort(nums.begin(),nums.end());
        recursion(0,n,nums,ds,res);
        return res;
    }
};