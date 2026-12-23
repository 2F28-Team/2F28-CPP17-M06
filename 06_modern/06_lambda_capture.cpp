#include <iostream>
using namespace std;

int main() {
    int threshold = 50;

    auto snapshot = [threshold](int hp) { return hp < threshold; };
    // [threshold] запоминает значение 50 при создании лямбды.

    auto live = [&threshold](int hp) { return hp < threshold; };
    // [&threshold] обращается к исходной переменной в main.

    threshold = 80;
    cout << snapshot(70) << '\n'; // 0: сравнение с сохранённым 50.
    cout << live(70) << '\n';     // 1: сравнение с текущим 80.
    // threshold должен жить, пока вызывается live.
}

// Что выведет программа, если после создания лямбд threshold не менять?
