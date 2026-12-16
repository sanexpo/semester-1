#include <iostream>
using namespace std;

int main() {
    int a=0, b=0, c=0;
    cin >> a >> b >> c;
    int sum = (a % 5 == 0 ? a : 0) + (b % 5 == 0 ? b : 0) + (c % 5 == 0 ? c : 0);
    (a % 5 == 0 || b % 5 == 0 || c % 5 == 0) ? cout << sum << endl : cout << "Error" << endl;
    return 0;
}
