#include <fstream>
#include <iostream>
using namespace std;

void SaveLevelEvent() {
    ofstream log{"level_event.txt"}; // Открытый файл принадлежит объекту log.
    log << "Уровень загружен\n";
    cout << "Событие записано\n";
    // В конце функции log уничтожается и закрывает файл сам.
    // При раннем return произошло бы то же самое.
}

int main() {
    SaveLevelEvent();
    cout << "Продолжаем работу\n";
}

// В какой момент закрывается level_event.txt? Почему здесь нет вызова close()?
