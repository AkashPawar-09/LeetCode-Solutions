
class MinStack {
public:
    stack<long long> st;
    long long minimum;

    MinStack() {
        minimum = INT_MAX;                      // give maximum value for minimum for easy comparision
    }

    void push(int value) {
        long long valuee = value ;
        if(st.empty()) {                        // for starting element in stack 
            st.push(valuee);                     // push it in stack 
            minimum = valuee;                    // then make it minimum 
        }
        else if(valuee >= minimum) {             // if value is greater than minimum 
            st.push(valuee);                     // push it in stack 
        }
        else {                                  // value is samller than current minimum 
            st.push(2 * valuee - minimum);       // push fake element in stack (but gives correct output in other operations)
            minimum = valuee;                    // make the value minimum
        }
    }

    void pop() {
        if(st.top() < minimum) {                // if top element is smaller than minimum (i.e. st.top() is smallest)
            minimum = 2 * minimum - st.top();   // then change the minimum element in current stack
        }
        st.pop();                               // the pop upper element 
    }

    int top() {
        if(st.top() < minimum) {                // if top element is smaller than minimum (i.e. st.top() is smallest)
            return minimum;                     // return that minimum (REAL st.top())
        }
        return st.top();                        // if uppermost is not minimum then return it as it is
    }

    int getMin() {
        return minimum;                         // return calculated minimum
    }
};