class MyQueue {
    
public:
    stack<int> s;
    MyQueue() {
    }
    void push(int x) {
       s.push(x);
    }
    
    int pop() {
        int firstele;
        if(s.empty()){return -1;}
        else{
            stack<int> st;
            while(!s.empty()){
                st.push(s.top());
                s.pop();
            }
            firstele=st.top();
            st.pop();
            while(!st.empty()){
                s.push(st.top());
                st.pop();
            }
        }
        return firstele;
    }
    
    int peek() {
        int firstele;
        if(s.empty()){return -1;}
        else{
            stack<int> st;
            while(!s.empty()){
                st.push(s.top());
                s.pop();
            }
            firstele=st.top();
            while(!st.empty()){
                s.push(st.top());
                st.pop();
            }
            return firstele;
        }
    }
    
    bool empty() {
        return s.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */