#pragma once
#include <atomic>

template<typename T>
class LockFreeQueue {
private:
    struct Node {
        T data;
        std::atomic<Node*> next;
        Node(T val) : data(val), next(nullptr) {}
    };

    std::atomic<Node*> head;
    std::atomic<Node*> tail;

public:
    LockFreeQueue() {
        Node* dummy = new Node(T());
        head.store(dummy);
        tail.store(dummy);
    }

    void enqueue(T value) {
        Node* new_node = new Node(value);
        Node* old_tail = tail.exchange(new_node);
        old_tail->next.store(new_node);
    }

    bool dequeue(T& result) {
        Node* old_head = head.load();
        Node* next = old_head->next.load();

        if (!next) return false;

        result = next->data;
        head.store(next);
        delete old_head;
        return true;
    }
};
