#include <iostream>
#include <memory> // make_shared и shared_ptr
using namespace std;

class Texture {
public:
    ~Texture() { cout << "Текстура освобождена\n"; }
    void Draw() const { cout << "Рисуем иконку\n"; }
};

int main() {
    auto hudIcon = make_shared<Texture>();
    auto inventoryIcon = hudIcon; // Скопирован shared_ptr, НЕ Texture.

    hudIcon.reset();       // Один владелец ушёл, объект ещё существует.
    inventoryIcon->Draw(); // Второй владелец продолжает использовать тот же объект.
} // inventoryIcon уходит; теперь уничтожается Texture ровно один раз.

// Почему после hudIcon.reset() текстура всё ещё доступна через inventoryIcon?
