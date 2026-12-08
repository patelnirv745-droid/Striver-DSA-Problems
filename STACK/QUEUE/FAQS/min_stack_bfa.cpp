/*class MinStack {
public:
    stack<pair<long,long>> st;
    long long mini;

    MinStack() {
        mini = LLONG_MAX;
    }

    void push(int val) {
        if (st.empty()) {
            st.push({val,val});
            mini = st.top().second;
        }
        else {
            st.push({val,min(val,st.top().second)});
        }
    }

    void pop() {
        if (st.empty()) return;

        retrun st.top().first;
    }

    int top() {
        if (st.empty()) return -1;
        return st.top().fist;
    }

    int getMin() {
        return st.top().second;
    }
};
*/