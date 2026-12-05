class Solution {
public:
    string removeDuplicates(string s, int k) {
        int n=s.size();
        string res="";
        stack<pair<char,int>>st;
        st.push({s[0],1});
        int i=1;
        while(i<n){
            if(!st.empty()){
                if(st.top().first==s[i]){
                    st.top().second++;
                    if(st.top().second==k){
                        st.pop();
                    }
                }
                else{
                    st.push({s[i],1});
                }
            }
            else{
                st.push({s[i],1});
            }
            i++;
        }
        while(!st.empty()){
            while(st.top().second>0){
                res+=st.top().first;
                st.top().second--;
            }
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};