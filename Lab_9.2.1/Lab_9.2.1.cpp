#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

// Макроси
#define SQ(x) ((x)*(x))
#define MAX(a,b) (((a) > (b)) ? (a) : (b))
#define PRINT(x) (cout << u8"Результат: " << (x) << endl)

// Константа
#define N 8

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    char again;

    do {
        cout << u8"\nКонстанта N = " << N << endl;

#if N < 10

        int a, b, c;

        cout << u8"Введіть три цілі числа: ";
        cin >> a >> b >> c;

        int sq1 = SQ(a);       // квадрат першого числа
        int sq2 = SQ(b + N);   // квадрат суми другого числа і N

        cout << u8"Квадрат першого числа: ";
        PRINT(sq1);

        cout << u8"Квадрат (b + N): ";
        PRINT(sq2);

        cout << u8"Максимум між ними: ";
        PRINT(MAX(sq1, sq2));

#else

        double r;
        cout << u8"Введіть радіус кола: ";
        cin >> r;

        double s = M_PI * SQ(r);

        cout << u8"Площа кола: ";
        PRINT(s);

#endif

        cout << u8"\nПовторити? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << u8"\nКінець роботи програми.\n";
    return 0;
}