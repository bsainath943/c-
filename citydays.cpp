#include <iostream>
using namespace std;

int main() {
    const int cities = 5;
    const int days = 6;
    int temp[cities][days];

    cout << "Enter the maximum temperature for 5 cities (each for 6 days):\n";

    for (int i = 0; i < cities; i++) {
        cout << "\nCity " << i + 1 << "\n";
        for (int j = 0; j < days; j++) {
            cout << "Day " << j + 1 << ": ";
            cin >> temp[i][j];
        }
    }

    int maxtemp = temp[0][0];
    int mintemp = temp[0][0];
    int maxcity = 0, maxday = 0;
    int mincity = 0, minday = 0;

    for (int i = 0; i < cities; i++) {
        for (int j = 0; j < days; j++) {
            if (temp[i][j] > maxtemp) {
                maxtemp = temp[i][j];
                maxcity = i;
                maxday = j;
            }
            if (temp[i][j] < mintemp) {
                mintemp = temp[i][j];
                mincity = i;
                minday = j;
            }
        }
    }

    // ✅ Moved inside main()
    cout << "\nThe highest temperature is " << maxtemp
         << " in City " << maxcity + 1 << " on Day " << maxday + 1 << ".\n";
    cout << "The lowest temperature is " << mintemp
         << " in City " << mincity + 1 << " on Day " << minday + 1 << ".\n";

    return 0;
}
