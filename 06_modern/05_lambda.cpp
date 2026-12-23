#include <algorithm> // find_if
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> enemyHp{100, 70, 40};
    int threshold = 80;

    auto it = find_if(enemyHp.begin(), enemyHp.end(),
        [threshold](int hp) {
            // [threshold] - копия локального порога из main.
            // hp - очередной элемент, который передаёт find_if.
            return hp < threshold; // true: этот элемент подходит.
        });

    if (it != enemyHp.end()) cout << "Первый подходящий HP: " << *it << '\n';
}

// Почему результат 70? Что изменится при threshold = 50?
