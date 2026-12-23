#include <iostream>
#include <memory> // weak_ptr
using namespace std;

class Texture {
public:
    ~Texture() { cout << "Текстура освобождена\n"; }
    void Show() const { cout << "Текстура загружена\n"; }
};

int main() {
    auto owner = make_shared<Texture>();
    weak_ptr<Texture> observer = owner; // Наблюдает, но не мешает освобождению.

    if (auto alive = observer.lock()) { // lock() временно даёт shared_ptr, если жив.
        alive->Show();
    } // alive перестал существовать, снова остался один владелец owner.

    owner.reset(); // Последний владелец ушёл, Texture уничтожена.
    if (observer.lock()) cout << "Жива\n";
    else cout << "Объекта больше нет\n";
}

// Почему observer сам не удерживает текстуру? Что вернёт lock() после reset()?
