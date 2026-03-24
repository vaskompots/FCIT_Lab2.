#include <iostream>
#include <cmath> // Додай цей рядок зверху!

using namespace std;

int main() {
    int a, b, op;
    double result = 0;
    cout << "Введіть перше число: "; cin >> a;
    cout << "Операція:\n1+\n2-\n3*\n4/\n5^\n"; cin >> op;
    cout << "Введіть друге число: "; cin >> b;

    switch(op) 
{
        case 1: result = a + b; break;
        case 2: result = a - b; break;
        case 3: result = a * b; break;
        case 4: result = (double)a / b; break;
        case 5: result = pow(a, b); break; // Наша нова фіча!
}
    cout << "Результат = " << result << endl;
    return 0;
}