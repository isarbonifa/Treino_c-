#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b;
    cin >> a >> b;

    int cadeira_ana = a % 3;

    int cadeira_beatriz = b % 3;

    if (cadeira_beatriz == cadeira_ana) {
        cadeira_beatriz = (cadeira_beatriz + 1) % 3;
    }

    int cadeira_carolina = 3 - cadeira_ana - cadeira_beatriz;

    cout << cadeira_carolina << "\n";

    return 0;
}
