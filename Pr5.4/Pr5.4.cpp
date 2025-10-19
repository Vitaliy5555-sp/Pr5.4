#include <iostream>
#include <cmath>
using namespace std;

// 1) Ітераційний спосіб
double S0(const int N) {
    double s = 0;
    for (int k = N; k <= 19; k++)
        s += sqrt(pow(sin(1.0 * k), 2) + pow(cos(1.0 * N / k), 2));
    return s;
}

// 2) Рекурсивний спуск, параметр зростає
double S1(const int N, const int k) {
    if (k > 19)
        return 0;
    else
        return sqrt(pow(sin(1.0 * k), 2) + pow(cos(1.0 * N / k), 2)) + S1(N, k + 1);
}

// 3) Рекурсивний спуск, параметр спадає
double S2(const int N, const int k) {
    if (k < N)
        return 0;
    else
        return sqrt(pow(sin(1.0 * k), 2) + pow(cos(1.0 * N / k), 2)) + S2(N, k - 1);
}

// 4) Рекурсивний підйом, параметр зростає
double S3(const int N, const int k, double t) {
    t = t + sqrt(pow(sin(1.0 * k), 2) + pow(cos(1.0 * N / k), 2));
    if (k >= 19)
        return t;
    else
        return S3(N, k + 1, t);
}

// 5) Рекурсивний підйом, параметр спадає
double S4(const int N, const int k, double t) {
    t = t + sqrt(pow(sin(1.0 * k), 2) + pow(cos(1.0 * N / k), 2));
    if (k <= N)
        return t;
    else
        return S4(N, k - 1, t);
}

int main() {
    int N;
    cout << "N = ";
    cin >> N;

    cout << "(iter)        S0 = " << S0(N) << endl;
    cout << "(rec up ++)   S1 = " << S1(N, N) << endl;
    cout << "(rec up --)   S2 = " << S2(N, 19) << endl;
    cout << "(rec down ++) S3 = " << S3(N, N, 0) << endl;
    cout << "(rec down --) S4 = " << S4(N, 19, 0) << endl;

    return 0;
}
