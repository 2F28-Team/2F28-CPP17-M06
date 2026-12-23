#include <iostream>
#include <utility> // move
#include <vector>
using namespace std;

int main() {
    vector<int> source(1'000'000, 42); // Представь данные загруженной модели.

    vector<int> copy = source; // Оба вектора сохраняют свои данные: элементы копируются.
    vector<int> mesh = move(source); // Разрешили mesh забрать ресурсы source.

    cout << "Копия: " << copy.size() << '\n';
    cout << "Модель: " << mesh.size() << '\n';
    // source всё ещё существует, но на прежнее содержимое не рассчитывай.
    // Сам move ничего не переносит: перенос делает конструктор vector.
}

// Когда нужна copy, а когда mesh? Можно ли считать, что source всё ещё содержит миллион чисел?
