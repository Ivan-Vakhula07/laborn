#include <iostream>
using namespace std;

const int MAX_SIZE = 100; // Максимальний розмір масиву

// Функція для множення многочленів
void multiplyPolynomials(double poly1[], int p, double poly2[], int m, double result[]) {
    // Ініціалізація масиву результату нулями
    for (int i = 0; i <= p + m; ++i) {
        result[i] = 0.0;
    }

    // Обчислення коефіцієнтів добутку
    for (int i = 0; i <= p; ++i) {
        for (int j = 0; j <= m; ++j) {
            result[i + j] += poly1[i] * poly2[j];
        }
    }
}

int main() {
    int p, m;
    double poly1[MAX_SIZE], poly2[MAX_SIZE], result[2 * MAX_SIZE];

    // Введення степенів многочленів
    cout << "Enter the degree of the polynomial P(x): ";
    cin >> p;
    cout << "Enter the degree of the polynomial Q(x): ";
    cin >> m;

    // Перевірка на допустимий розмір
    if (p >= MAX_SIZE || m >= MAX_SIZE) {
        cout << "The degree of the polynomial is too large!" << endl;
        return 1;
    }

    // Введення коефіцієнтів першого многочлена
    cout << "Enter the coefficients of the polynomial P(x) (from free to oldest): ";
    for (int i = 0; i <= p; ++i) {
        cin >> poly1[i];
    }

    // Введення коефіцієнтів другого многочлена
    cout << "Enter the coefficients of the polynomial Q(x) (from free to oldest): ";
    for (int i = 0; i <= m; ++i) {
        cin >> poly2[i];
    }

    // Обчислення добутку
    multiplyPolynomials(poly1, p, poly2, m, result);

    // Виведення результату
    cout << "R(x) result coefficients: ";
    for (int i = 0; i <= p + m; ++i) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}