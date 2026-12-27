class Solution {
public:
    int brokenCalc(int start, int target) {
        // start < target
        long long cnt=0;
        while(target>start){
            while(target%2==0){
                if(target<=start) break;
                target/=2;
                cnt++;
            }
            if(target<=start) break;
            if(target%2!=0){
                target++;
                cnt++;
            }
        }
        return cnt + (start-target);
    }
};