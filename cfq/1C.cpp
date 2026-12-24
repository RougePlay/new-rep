#include <iostream>
#include <iomanip>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr double PI = 3.14159265358979323846;
    constexpr double EPS = 1e-4;

    double x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    double a2 = (x2 - x3) * (x2 - x3) + (y2 - y3) * (y2 - y3);
    double b2 = (x1 - x3) * (x1 - x3) + (y1 - y3) * (y1 - y3);
    double c2 = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);

    double a = sqrt(a2), b = sqrt(b2), c = sqrt(c2);
    double S = 0.5 * fabs((x2 - x1) * (y3 - y1) - (x3 - x1) * (y2 - y1));
    double R2 = (a2 * b2 * c2) / (16.0 * S * S);

    double A = acos(clamp((b2 + c2 - a2) / (2.0 * b * c), -1.0, 1.0)) / PI;
    double B = acos(clamp((a2 + c2 - b2) / (2.0 * a * c), -1.0, 1.0)) / PI;

    for (int n = 3; n <= 100; ++n) {
        if (fabs(n * A - round(n * A)) < EPS && fabs(n * B - round(n * B)) < EPS) {
            cout << fixed << setprecision(8) << 0.5 * n * R2 * sin(2.0 * PI / n) << '\n';
            return 0;
        }
    }

    return 0;
}