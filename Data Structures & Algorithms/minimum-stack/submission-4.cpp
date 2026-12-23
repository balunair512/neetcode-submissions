class MinStack {
private:
    // stack to maintain values
    std::stack<int> stk;
    // stack to record the history of min values
    std::stack<int> min_stk;

public:
    MinStack() : stk{} , min_stk{} {
        
    }
    
    void push(int val) {
        stk.push(val);

        // maintain the min stack
        // if the min_stk is empty simply add val
        // otherwise push the min(min_stk.top(), val)
        // this will guarantee that for each value in the 
        // actual stack there will be a min value associated 
        // with each index
        if(min_stk.empty()) {
            min_stk.push(val);
        } else { // stack is not empty
            int min_val = min(val, min_stk.top());
            min_stk.push(min_val);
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
        // the min value will always be the top 
        // value of the min stack
        return min_stk.top();
    }
};
