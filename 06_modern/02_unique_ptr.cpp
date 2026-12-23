#include <iostream>
#include <memory> // make_unique и unique_ptr
using namespace std;

class Enemy {
public:
    ~Enemy() { cout << "Враг уничтожен\n"; }
    void Show() const { cout << "Враг ещё существует\n"; }
};

int main() {
    auto owner = make_unique<Enemy>(); // owner единственный отвечает за удаление.
    Enemy* target = owner.get();       // target знает адрес, но НЕ владеет Enemy.
    target->Show();

    owner.reset(); // Удаляет Enemy. target теперь нельзя разыменовывать.
    target = nullptr;
}

// Какая переменная владеет врагом? Что случится, если убрать owner.reset()?
