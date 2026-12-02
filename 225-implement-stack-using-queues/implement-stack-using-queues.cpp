class MyStack {
    queue<int> ans;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        ans.push(x);
        for(int i = 0 ; i < ans.size()-1 ; i++ ){
            ans.push(ans.front());
            ans.pop();
        }
    }
    
    int pop() {
        int val = ans.front();
        ans.pop();
        return val;
    }
    
    int top() {
        if(ans.size()==0){
            return -1;
        }
        return ans.front();
    }
    
    bool empty() {
        if(ans.size()==0){
            return true;
        }
        return false;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */