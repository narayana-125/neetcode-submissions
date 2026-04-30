class MinStack {
public:
    stack<int>stk;
    stack<int>min_stk;
    MinStack() {
        
    }
    
    void push(int val) {
        if(stk.empty()){
            min_stk.push(val);
            stk.push(val);
        }
        else{
            min_stk.push((int)min(min_stk.top(),val));
            stk.push(val);
        }
    }
    
    void pop() {
        stk.pop();
        min_stk.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return min_stk.top();
    }
};
