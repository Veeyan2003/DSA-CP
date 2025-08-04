class MinStack {
    private:
          stack<int> s1;
          multiset<int> s2;
    public:
        MinStack() {
            
        }
        
        void push(int val) {
            s1.push(val);
            s2.insert(val);
    
        }
        
        void pop() {
            s2.erase(s2.find(s1.top()));
            s1.pop();
        }
        
        int top() {
            int rem=s1.top();
            return rem;
        }
        
        int getMin() {
            return *s2.begin();
        }
    };


    //this was my solution i used a mutilset structure that stores or pushes the values in stack at the same time adds the value into the multiset , in multiset the values
    //are always ordered so we can retrieve values for multiset if called , also if we do pop() here we need to remember to delete the value from multiset , this didnt become optimal
    // because multiset uses logn because it sorts the values each time