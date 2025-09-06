#include <iostream>
using namespace std

int main() {
    int r1 c1 n1
    cout << "enter rows cols and nonzero count of a "
    cin >> r1 >> c1 >> n1
    int a[20][3]
    a[0][0] = r1 a[0][1] = c1 a[0][2] = n1
    cout << "enter row col val "
    for (int i = 1 i <= n1 i++) {
        cin >> a[i][0] >> a[i][1] >> a[i][2]
    }

    int r2 c2 n2
    cout << "enter rows cols and nonzero count of b "
    cin >> r2 >> c2 >> n2
    int b[20][3]
    b[0][0] = r2 b[0][1] = c2 b[0][2] = n2
    cout << "enter row col val "
    for (int i = 1 i <= n2 i++) {
        cin >> b[i][0] >> b[i][1] >> b[i][2]
    }

    if (c1 != r2) {
        cout << "multiplication not possible"
        return 0
    }

    int cmat[40][3]
    cmat[0][0] = r1 cmat[0][1] = c2
    int k = 1

    for (int i = 0 i < r1 i++) {
        for (int j = 0 j < c2 j++) {
            int sum = 0
            for (int x = 1 x <= n1 x++) {
                if (a[x][0] == i) {
                    for (int y = 1 y <= n2 y++) {
                        if (b[y][1] == j && a[x][1] == b[y][0]) {
                            sum += a[x][2] * b[y][2]
                        }
                    }
                }
            }
            if (sum != 0) {
                cmat[k][0] = i
                cmat[k][1] = j
                cmat[k][2] = sum
                k++
            }
        }
    }
    cmat[0][2] = k - 1

    cout << "multiplication result triplet form "
    for (int i = 0 i <= cmat[0][2] i++) {
        cout << cmat[i][0] << " " << cmat[i][1] << " " << cmat[i][2] << endl
    }

    return 0
}
