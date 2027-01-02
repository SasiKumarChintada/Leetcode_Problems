class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int max1=INT_MIN;
        int max2=INT_MIN;
        for(int i=0;i<n;i++){
            int num=s[i]-'0';
            if(num>=0 && num<=9){
                if(num>max1){
                    max2=max1;
                    max1=num;
                }
                else if(num<max1 && num>max2){
                    max2=num;
                }
            }
        }
        return (max2==INT_MIN) ? -1 : max2;
    }
};