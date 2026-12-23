#include <iostream>
#include <memory>
#include <utility> // move
#include <vector>
using namespace std;

class Enemy {
public:
    ~Enemy() { cout << "Враг удалён\n"; }
    void Attack() const { cout << "Враг атакует\n"; }
};

int main() {
    auto spawned = make_unique<Enemy>(); // Сначала владеет создатель.
    vector<unique_ptr<Enemy>> world;

    world.push_back(move(spawned)); // vector получает владельца врага.
    // Без move пришлось бы копировать unique_ptr, что запрещено.
    if (spawned == nullptr) cout << "Создатель передал владение\n";
    world[0]->Attack();
} // world уничтожается; его unique_ptr удаляет Enemy один раз.

// Что именно передали в world? Создался ли при этом второй Enemy?
