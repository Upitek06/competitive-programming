#include <iostream>

using namespace std;

int main(){
    int N;
    cin >> N;

    for (int i = 0; i < N; i++){
        int x, y;
        cin >> x >> y;
        if (x % y == 0){
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}