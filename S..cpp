#include <iostream>
#include <cmath>
#include <windows.h>

using namespace std;

int main() {
    // Windows konsolunda ANSI renk desteðini açma
    system("");

    // Parlak kýrmýzý renk
    cout << "\033[1;31m";

    // 7x7 Eðimli / Kavisli 'S' Harfi Matrisi (1: 's' bas, 0: Boþluk)
    int sKavisli[7][7] = {
        {0, 1, 1, 1, 1, 1, 0}, // Üst kavisli kenar
        {1, 1, 0, 0, 0, 0, 1}, // Sol üst ve sað köþe
        {1, 1, 0, 0, 0, 0, 0}, // Sol üst kývrým
        {0, 1, 1, 1, 1, 1, 0}, // Orta eðimli geçiþ
        {0, 0, 0, 0, 0, 1, 1}, // Sað alt kývrým
        {1, 0, 0, 0, 0, 1, 1}, // Sol alt köþe ve sað alt
        {0, 1, 1, 1, 1, 1, 0}  // Alt kavisli kenar
    };

    // Kalp denklemi matrisi
    for (float y = 1.3f; y >= -1.1f; y -= 0.05f) {
        for (float x = -1.2f; x <= 1.2f; x += 0.025f) {
            
            // Dýþ Kalp Eðrisi
            float disKalp = pow(x * x + y * y - 1.0f, 3) - x * x * pow(y, 3);

            // Ýç Kalp Eðrisi
            float x_ic = x * 1.8f;
            float y_ic = y * 1.8f;
            float icKalp = pow(x_ic * x_ic + y_ic * y_ic - 1.0f, 3) - x_ic * x_ic * pow(y_ic, 3);

            if (disKalp <= 0.0f) {
                if (icKalp <= 0.0f) {
                    // Ýç kalbin merkezindeki 7x7 desen alaný
                    if (x >= -0.28f && x <= 0.28f && y >= -0.35f && y <= 0.35f) {
                        // Koordinatlarý matris indekslerine dönüþtür
                        int col = (x + 0.28f) / 0.08f;
                        int row = (0.35f - y) / 0.10f;

                        if (row >= 0 && row < 7 && col >= 0 && col < 7 && sKavisli[row][col] == 1) {
                            cout << "s"; // Desendeki noktalara küçük 's' koy
                        } else {
                            cout << " ";
                        }
                    } else {
                        cout << " "; // Ýç kalbin kalaný boþluk
                    }
                } else {
                    // Dýþ kalbi oluþturan yýldýzlar
                    cout << "*";
                }
            } else {
                cout << " ";
            }
        }
        cout << "\n";
        Sleep(25);
    }

    // Renkleri sýfýrla
    cout << "\033[0m" << endl;

    getchar();
    return 0;
}
