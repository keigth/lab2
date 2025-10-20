#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    system("chcp 1251");system("cls");

    srand(time(0));

    for (int i = 1; i <= 3; i++) {
        string filename = "file" + to_string(i) + ".txt";
        ofstream file(filename);

        for (int j = 0; j < 10; j++) {
            file << (rand() % 10 + 1) << " ";
        }

        file.close();
    }

    cout << "װאיכû סמחהאםû!" << endl;
    return 0;
}
