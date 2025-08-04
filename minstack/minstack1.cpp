class MinStack {
    private:
         stack<int> main;
         stack<int> min;
    public:
        MinStack() {
            
        }
        
        void push(int val) {
            main.push(val);
            if(min.empty()||val<=min.top()){
                min.push(val);
            }
        }
        
        void pop() {
            if(main.top() == min.top()){
                min.pop();
            }
            main.pop();
        }
        
        int top() {
            int rem=main.top();
            return rem;
        }
        
        int getMin() {
            return min.top();
        }
    };


    //optimal approach using another stack to store min values each time by comparing 