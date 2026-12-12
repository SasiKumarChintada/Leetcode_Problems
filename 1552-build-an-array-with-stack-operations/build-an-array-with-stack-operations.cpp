class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        int size=target.size();
        vector<string>res;
        stack<int>st;
        int i=1,j=0;
        while(j<size){
            st.push(i);
            res.push_back("Push");
            if(st.top()==target[j]){
                j++;
            }
            else{
                res.push_back("Pop");
            }
            i++;
        }
        return res;
    }
};