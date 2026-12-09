#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    while(n--){
        int t;
        cin >> t;
        int count_one = 0;
        for (int i = 0; i < t; i++){
            int x;
            cin >> x;
            if (x == 1){
                count_one++;
            }
        }
        int r_elsie = (t - 1)/2;
        if (count_one > r_elsie){
            cout << "Bessie\n";
        } else {
            cout << "Elsie" << "\n";
        }
    }

    return 0;
}
