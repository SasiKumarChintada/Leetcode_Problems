class Solution {
public:
    bool areNumbersAscending(string s) {
        int n=s.size();
        stringstream ss(s);
        string word;
        vector<int>res;
        while(ss>>word){
            if(word.back()>='a' && word.back()<='z') continue;
                res.push_back(stoi(word)); 
        }

        for(int i=1;i<res.size();i++){
            if(res[i]>res[i-1]){
                continue;
            }
            else return false;
        }
        return true;
    }
};