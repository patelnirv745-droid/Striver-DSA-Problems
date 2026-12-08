/*
class QueueStack {
public:
    queue<int> q;

    void push(int x) {
        q.push(x);

        int s = q.size();

        for (int i = 1; i < s; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int x = q.front();
        q.pop();
        return x;
    }

    int top() {
        return q.front();
    }

    bool isEmpty() {
        return q.empty();
    }
};
queue*/