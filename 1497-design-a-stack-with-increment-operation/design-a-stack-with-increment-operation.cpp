class CustomStack {
public:
    vector<int>st;
    int maxSz;
    CustomStack(int maxSize) {
        maxSz=maxSize;
    }
    
    void push(int x) {
        if(st.size()<maxSz) st.push_back(x);
    }
    
    int pop() {
        if(st.empty()) return -1;
        int top=st.back();
        st.pop_back();
        return top;
    }
    
    void increment(int k, int val) {
        for(int i=0;i<min(k,(int)st.size());i++){ 
            st[i]=st[i]+val; 
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */