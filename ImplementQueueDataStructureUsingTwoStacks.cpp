#include <iostream>
#include <stack>
using namespace std;

template <typename Type>
class MyQueue {
private:
    stack<Type> enqueueStack;
    stack<Type> dequeueStack;
    size_t size;

    // Revers stack elements in another stack.
    // Complexity O(n).
    static void reverseStackInAnother(stack<Type>& firstStack , stack<Type>& secondStack) {
        while(!firstStack.empty()) {
            secondStack.push(firstStack.top());
            firstStack.pop();
        }
    }

    // Fill dequeueStack with the real FIFO order.
    // Complexity O(n).
    void reverseEnqueueStackInDequeueStack() {
        reverseStackInAnother(enqueueStack , dequeueStack);
    }

    // Clear stack elements.
    // Complexity O(n). 
    static void clearStack(stack<Type>& stack) {
        while (!stack.empty())
        {
            stack.pop();
        }
    }
public:
    MyQueue() : size(0) {}
    
    // Check if queue have no elements.
    // Complexity O(1).
    bool isEmpty() const {
        return size == 0;
    }

    // Return number of elements in queue. 
    // Complexity O(1).
    size_t getSize() const {
        return size;
    }

    // Add element to queue.
    // Complexity O(1).
    void enqueue(const Type& element) {
        enqueueStack.push(element);
        ++size;
    }

    // Remove element from queue. 
    // Complexity : in worse case   => O(n).
    // Complexity : in Average case => O(1).  
    Type dequeue() {
        if(dequeueStack.empty()) {
            if(enqueueStack.empty()) {
                throw runtime_error("Error! Dequeue on empty queue.");
            } 
            reverseEnqueueStackInDequeueStack();
        }
        --size;
        Type front = dequeueStack.top();
        dequeueStack.pop();
        return front;
    }

    // Return the front element in queue.
    // Complexity : in worse case   => O(n).
    // Complexity : in Average case => O(1).
    Type peek() const {
        stack<Type> enqueueStackTemporary = enqueueStack;
        stack<Type> dequeueStackTemporary = dequeueStack;
        if(dequeueStackTemporary.empty()) {
            if(enqueueStackTemporary.empty()) {
                throw runtime_error("Error! Peek on empty queue.");
            } 
            reverseStackInAnother(enqueueStackTemporary , dequeueStackTemporary);
        }
        return dequeueStackTemporary.top();
    }

    // Display all elements in Queue
    // complexity O(n).
    void display() const {
        stack<Type> enqueueStackTemporary = enqueueStack;
        stack<Type> dequeueStackTemporary = dequeueStack;
        if(dequeueStackTemporary.empty()) {
            if(enqueueStackTemporary.empty()) {
                cout << "[Queue is empty]" << endl;
                return;
            } 
            reverseStackInAnother(enqueueStackTemporary , dequeueStackTemporary);
        }
        while(!dequeueStackTemporary.empty()) {
            cout << dequeueStackTemporary.top() << " ";
            dequeueStackTemporary.pop();
        }
        cout << endl;
    }

    // Clear all queue elements.
    // complexity O(n).
    void clear() {
        clearStack(enqueueStack);
        clearStack(dequeueStack);
        size = 0;
    }
};









int main() {
    cout << "\n-----------------------------------------------\n";
    cout << "🚀 Testing MyQueue using Two Stacks Implementation\n";
    cout << "-----------------------------------------------\n\n";

    MyQueue<int> q;

    // 1️⃣ Test Enqueue
    cout << "🟩 Enqueue Elements: 10, 20, 30, 40\n";
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    cout << "📦 Queue after enqueue: ";
    q.display();
    cout << endl;

    // 2️⃣ Test Peek
    cout << "👀 Peek Front Element: ";
    cout << q.peek() << endl << endl;

    // 3️⃣ Test Dequeue
    cout << "🧹 Dequeue Elements one by one:\n";
    while (!q.isEmpty()) {
        cout << "   🔸 Removed: " << q.dequeue() << " | Remaining Queue: ";
        q.display();
    }
    cout << endl;

    // 4️⃣ Test Dequeue on Empty Queue
    cout << "⚠️ Try to dequeue from empty queue:\n";
    try {
        q.dequeue();
    } catch (const exception& e) {
        cout << "   ❌ Exception caught: " << e.what() << endl;
    }
    cout << endl;

    // 5️⃣ Test Peek on Empty Queue
    cout << "⚠️ Try to peek from empty queue:\n";
    try {
        q.peek();
    } catch (const exception& e) {
        cout << "   ❌ Exception caught: " << e.what() << endl;
    }
    cout << endl;

    // 6️⃣ Test Clear
    cout << "🔁 Enqueue new elements: 100, 200, 300\n";
    q.enqueue(100);
    q.enqueue(200);
    q.enqueue(300);
    cout << "📦 Queue now: ";
    q.display();

    cout << "🧨 Clearing queue...\n";
    q.clear();
    cout << "✅ Queue cleared! isEmpty() = " << boolalpha << q.isEmpty() << endl << endl;

    // 7️⃣ Reuse After Clear
    cout << "🔄 Reuse queue after clear (enqueue 7, 8, 9):\n";
    q.enqueue(7);
    q.enqueue(8);
    q.enqueue(9);
    cout << "📦 Queue now: ";
    q.display();

    cout << "\n🎉 All test cases completed successfully!\n";
    return 0;
}
