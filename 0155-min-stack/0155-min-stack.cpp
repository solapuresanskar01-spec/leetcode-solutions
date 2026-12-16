class MinStack {
public:
    stack<long long> s;
    long long mini;
    MinStack() { 
    }
    void push(int value) {
        if(s.empty()){
            s.push(value);
            mini=value;
        }
        else{
            if(value<mini){
                long long val=2LL*value-mini;
                s.push(val);
                mini=value;
            }
            else{
                s.push(value);
            }
        }
    }
    
    void pop() {
        if(s.empty()){return;}
        long long curr=s.top();
        s.pop();
        if(curr<mini){
            mini=2*mini-curr;
        }
    }
    
    int top() {
        if(s.empty()){
            return -1;
        }
        long long curr=s.top();
        if(curr<mini){
            return (int)mini;
        }
        else{
            return (int)curr;}
    }
    
    int getMin() {
        if(s.empty()){return -1;}
        return (int)mini;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */