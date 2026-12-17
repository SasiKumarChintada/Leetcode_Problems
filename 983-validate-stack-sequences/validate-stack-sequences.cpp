class Solution {
public:
    bool validateStackSequences(vector<int>& push, vector<int>& pop) {
        int n=push.size();
        stack<int>st;
        st.push(push[0]);
        int i=1,j=0;
        while(j<n){
            if(st.empty()){
                st.push(push[i]);
                i++;
            }
            if(st.top()==pop[j]){
                st.pop();
                j++;
            }
            else if( st.top()!=pop[j] && i<n){
                st.push(push[i]);  
                i++;
            }
            else break;
        }
        return (st.empty());
    }
};