#include <iostream>
using namespace std;
double sum_dist(int n) {
    double distance = 10.0;
    double total = 0.0;

    for (int day = 1; day <= n; day++) {
        total += distance;
        distance *= 1.10;
    }
    return total;
}
int main() {
    int n;
    cout << "skolko dnei trenirovok: ";
    cin >> n;
    if (n <= 0) {
        cout << "oshibka: kolichestvo dnei dolhsno byt poloszhitelnym chislom." << endl;
        return 1;
    }
    double total_distance = sum_dist(n);
    cout << "summarnui pyt soprtsmena za " << n << " dnei: "<< total_distance << " km" << endl;
    return 0;
}