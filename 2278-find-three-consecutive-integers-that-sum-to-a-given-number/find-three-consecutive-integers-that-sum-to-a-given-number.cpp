class Solution {
public:
    vector<long long> sumOfThree(long long num) {
        long long low=0,high=num;
        vector<long long>ans;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(mid*3==num){  
                ans.push_back(mid-1);
                ans.push_back(mid);
                ans.push_back(mid+1);              
            }
            if(mid*3>num) high=mid-1;
            else low=mid+1;
        }
        return ans; 
    }
};   