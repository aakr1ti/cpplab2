#include <iostream>
using namespace std

int main() {
    int r c n
    cout << "enter rows cols and nonzero count "
    cin >> r >> c >> n

    int a[20][3] b[20][3]

    a[0][0] = r
    a[0][1] = c
    a[0][2] = n

    cout << "enter row col value "
    for (int i = 1 i <= n i++) {
        cin >> a[i][0] >> a[i][1] >> a[i][2]
    }

    b[0][0] = c
    b[0][1] = r
    b[0][2] = n

    int k = 1
    for (int col = 0 col < c col++) {
        for (int i = 1 i <= n i++) {
            if (a[i][1] == col) {
                b[k][0] = a[i][1]
                b[k][1] = a[i][0]
                b[k][2] = a[i][2]
                k++
            }
        }
    }

    cout << "transpose triplet form "
    for (int i = 0 i <= n i++) {
        cout << b[i][0] << " " << b[i][1] << " " << b[i][2] << endl
    }

    return 0
}
