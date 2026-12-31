class MinStack {
private:
    stack<long long> st;
    long long minval;
public:
    MinStack() {}
    
    void push(int value) {
        long long val = value;
        if(st.empty()){
            minval = val;
            st.push(val);
        }else if(val<minval){
            st.push(2*val-minval); //push encoded flag
            minval = val; //update the minval
        }else{
            st.push(val);
        } 
    }
    
    void pop() {
        if(st.empty()) return;
        long long topval = st.top();
        st.pop();
        //if its a enocoded flag restore the previous minval
        if(topval<minval){
            minval = 2* minval - topval;
        }        
    }
    
    int top() {
        long long topval = st.top();
        // If encoded flag, the actual top value is minVal
        if (topval < minval) {
            return (int)minval;
        }
        return (int)topval;
    
        
    }
    
    int getMin() {
        return (int)minval;
    }
};
