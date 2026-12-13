class MinStack {
private:
    // keep 2 stacks
    stack<int> numStack;
    stack<int> minStack;

public:
    MinStack() {}
    
    void push(int val) {
        numStack.push(val);
        if(!minStack.empty()) {
            minStack.push(min(val, minStack.top()));
        } else {
            minStack.push(val);
        }
    }
    
    void pop() {
        numStack.pop();
        minStack.pop();
    }
    
    int top() {
        return numStack.top();
    }
    
    int getMin() {
        return minStack.top();
    }
};
