#include <iostream>
using namespace std;

template <typename T> // T - имя типа, который компилятор подставит при вызове.
T ClampValue(T value, T minimum, T maximum) {
    // T перед именем функции: тип результата.
    // Все три параметра T: здесь нужен один и тот же тип.
    if (value < minimum) return minimum;
    if (value > maximum) return maximum;
    return value;
}

int main() {
    int hp = ClampValue(130, 0, 100);             // T = int; результат int.
    float scale = ClampValue(1.4f, 0.0f, 1.0f); // T = float; результат float.
    cout << "HP: " << hp << ", масштаб: " << scale << '\n';
    // ClampValue(1.4f, 0, 1) не подходит: float и int не дают один T.
}

// Что значит typename T? Почему T стоит перед ClampValue, а не только у параметров?
