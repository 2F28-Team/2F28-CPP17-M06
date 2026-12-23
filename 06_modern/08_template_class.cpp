#include <iostream>
using namespace std;

class Enemy { public: int hp = 100; };
class Weapon { public: int damage = 20; };

template <typename T>
class Selection {
private:
    T* current = nullptr; // Только адрес; Selection НЕ владеет объектом.

public:
    void Select(T& object) { current = &object; }
    T* Get() const { return current; }
    void Clear() { current = nullptr; }
};

int main() {
    Enemy boss;
    Weapon sword;
    Selection<Enemy> enemySelection;   // T = Enemy, current имеет тип Enemy*.
    Selection<Weapon> weaponSelection; // T = Weapon, current имеет тип Weapon*.

    enemySelection.Select(boss);
    weaponSelection.Select(sword);
    cout << enemySelection.Get()->hp << '\n';
    cout << weaponSelection.Get()->damage << '\n';
    enemySelection.Clear();
    // После Clear() нельзя обращаться через enemySelection.Get()->hp.
}

// Почему Selection<Weapon> не позволяет выбрать boss? Кто удаляет boss и sword?
