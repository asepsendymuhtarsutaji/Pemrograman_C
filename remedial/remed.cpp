
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, suku, jumlah = 0, genap = 0;
    double rata;

    cin >> n;

    cout << "Deret : ";

    suku = 3;

    for (int i = 1; i <= n; i++) {
        cout << suku;

        if (i < n) {
            cout << " ";
        }

        jumlah += suku;

        if (suku % 2 == 0) {
            genap++;
        }

        suku += 5;
    }

    rata = (double)jumlah / n;

    cout << endl;
    cout << "Jumlah : " << jumlah << endl;
    cout << fixed << setprecision(2);
    cout << "Rata-rata : " << rata << endl;
    cout << "Genap : " << genap << endl;

    return 0;
}
