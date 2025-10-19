# Queue Implementation Using Two Stacks in C++

## 📝 Project Overview
This small project demonstrates how to implement a **Queue data structure** using **two stacks** in C++. The goal is to practice understanding of **data structure behavior**, **stack operations**, and **queue logic**.

A **Queue** works as **FIFO (First In, First Out)**: the first element added is the first element removed.

A **Stack** works as **LIFO (Last In, First Out)**: the last element added is the first element removed.

Using two stacks, we can simulate the queue behavior efficiently.

---

## 💡 Implementation Idea

We use two stacks:
- `enqueueStack`: For all **enqueue operations** (adding elements)
- `dequeueStack`: For **dequeue operations** (removing elements)

### ✅ Enqueue Operation
Simply push the new element onto `enqueueStack`.

### ✅ Dequeue Operation
1. If `dequeueStack` is not empty, pop from it.
2. If `dequeueStack` is empty, move all elements from `enqueueStack` to `dequeueStack` (reversing the order), then pop from `dequeueStack`.

This reversal ensures that the **first element entered** is always the **first element removed**.

### 🔄 Complexity
- **Enqueue:** O(1)
- **Dequeue:** Amortized O(1) ( O(n) worst case when reversing stacks )

### Example
```cpp
MyQueue<int> q;
q.enqueue(10);
q.enqueue(20);
cout << q.peek(); // 10
q.dequeue();
q.display(); // 20
```

---

## 📌 Project Benefits
- Understand **Queue and Stack behaviors**
- Learn **how to simulate FIFO using LIFO**
- Practice **template programming in C++**
- Implement **robust error handling** for empty queue scenarios

---

## 🎉 Conclusion
This small project demonstrates a **clean and efficient queue implementation using two stacks**. It's perfect for understanding **stack-queue relationships**,
improving **C++ coding skills**, and preparing for **interview questions** on data structures.



