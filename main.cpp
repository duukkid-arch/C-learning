
#include <iostream>
#include <thread>
#include <mutex>

int counter = 0;

std::mutex mtx;

void increase() {
    for (int i = 0; i < 100000; ++i) {

        std::lock_guard<std::mutex> lock(mtx);

        ++counter;
    }
}

int main() {
    std::thread t1(increase);
    std::thread t2(increase);

    t1.join();
    t2.join();

    std::cout << "counter = "
              << counter << '\n';

    return 0;
}
