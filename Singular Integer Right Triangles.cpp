#include <iostream>
#include <vector>
#include <cmath>
#include <numeric>
#include <algorithm>

using namespace std;

const int L_MAX = 1500000;
//hamgiin ih yurunhii huvaagch
int gcd(int a, int b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

void solve() {
    vector<int> solutions(L_MAX + 1, 0);

    int m_limit = static_cast<int>(sqrt(L_MAX / 2.0));
    // a = m^2 - n^2
    // b = 2mn
    // c = m^2 + n^2
    for (int m = 2; m <= m_limit; ++m) {
        for (int n = 1; n < m; ++n) {
            if (gcd(m, n) != 1) {
                continue;
            }

            if ((m % 2) == (n % 2)) {
                continue;
            }

            long long L0 = 2LL * m * (m + n);

            if (L0 > L_MAX) {
                break;
            }

            for (long long L = L0; L <= L_MAX; L += L0) {
                solutions[L]++;
            }
        }
    }

    int count = 0;
    for (int L = 1; L <= L_MAX; ++L) {
        if (solutions[L] == 1) {
            count++;
        }
    }

    cout << count << endl;
}

int main() {
    //fipagor gurvaljnii primiter
    // 1say500d hyzgaart yag neg shirheg buhel taltai tegsh untsugt gurvaljin uusgej boloh utasnii urt L iin too ym
    // 1 - 1.5 hurtel zuvhun neg hariulttai shiiduudin niilber
    solve();

    return 0;
}
