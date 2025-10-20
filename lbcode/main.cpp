#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    system("chcp 1251");system("cls");

    srand(time(0)); //инициализация генератора случайных чисел текущим временем
// создаем 3 файла
    for (int i = 1; i <= 3; i++) {
        // формирование имени файла
        string filename = "file" + to_string(i) + ".txt";
        // создание и открытие ф-ла для записи
        ofstream file(filename);
        // запись случайных 10 чисел
        for (int j = 0; j < 10; j++) {
        // генерация случайного числа от 1 до 10 и запись в ф-лы
            file << (rand() % 10 + 1) << " ";
        }

        file.close();
    }

    cout << "Файлы созданы!" << endl;
    return 0;
}
