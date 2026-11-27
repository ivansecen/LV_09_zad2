#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    cout << "Unesite neparnu velicinu n (3 <= n <= 21): ";
    cin >> n;

    // Provjera valjanosti unosa
    if (n < 3 || n > 21 || n % 2 == 0) {
        cout << "Neispravan unos! Broj mora biti neparan i u rasponu od 3 do 21." << endl;
        return 0;
    }

    int sredina = n / 2;

    // Ispis n x n mreze
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int udaljenost = abs(i - sredina) + abs(j - sredina);
            if (udaljenost <= sredina) {
                cout << "#";
            }
            else {
                cout << ".";
            }
        }
        cout << endl;
    }

    return 0;
}

