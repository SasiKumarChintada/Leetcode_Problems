class Solution {
public:
    string res="";
    int cnt=0;
    void solve(int n,int k,string ds){
        if(ds.size()==n){
            cnt++;
            if(cnt==k) res=ds;
            return;
        }
        for(char ch='a';ch<='c';ch++){
            if(ds.empty() || ds.back()!=ch){
                ds+=ch;
                solve(n,k,ds);
                ds.pop_back();
            }
        }
    }
    string getHappyString(int n, int k) {
        solve(n,k,"");
        return res;
    }
};