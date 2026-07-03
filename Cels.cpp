#include <iostream>


using namespace std


int main() {
    double tempcel, tempfar;
    
    cout << "Введите текущую температуру в Цельсиях: " << "C";
    cin >> tempcel;

    tempfar - (tempcel * 0.9 / 0.5) + 32.0;
    cout << "Температура в Фаренгейтах равна: " << tempfar << "F";

    return 0;
}
