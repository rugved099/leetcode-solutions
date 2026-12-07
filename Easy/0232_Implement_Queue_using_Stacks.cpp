/*
 * Problem: Implement Queue using Stacks
 * Problem ID: 232
 * Difficulty: Easy
 * Language: C++
 * Runtime: 0 ms
 * Memory: 10.1 MB
 * Synced From: LeetCode
 * Date: 2026-12-07
 */

class MyQueue {
public:
    stack<int>input;
        stack<int>output;

void moveInputToOutput() {
        if (output.empty()) {
            while (!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }
    }

    MyQueue() {
    
    }
    
    void push(int x) {
        input.push(x);
    }
    
    int pop() {
       moveInputToOutput();      // Ensure oldest element is on top of output
        int front = output.top(); // Save the value before removing it
        output.pop();             // Remove it from output
        return front; 
        
    }
    
    int peek() {
        moveInputToOutput();      // Ensure oldest element is on top of output
        return output.top(); 
    }
    
    bool empty() {
         return input.empty() && output.empty();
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