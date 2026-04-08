#include "engine.hpp"
#include "lock_free_queue.hpp"
#include <iostream>
#include <thread>

LockFreeQueue<std::string> queue;

void producer() {
    for (int i = 0; i < 5; i++) {
        queue.enqueue("Trade_" + std::to_string(i));
        std::cout << "[Producer] Enqueued Trade_" << i << std::endl;
    }
}

void consumer() {
    std::string item;
    while (true) {
        if (queue.dequeue(item)) {
            std::cout << "[Consumer] Processed " << item << std::endl;
        }
    }
}

void Engine::process(const std::string& trade_id) {
    std::thread t1(producer);
    std::thread t2(consumer);

    t1.join();
    t2.detach();
}
