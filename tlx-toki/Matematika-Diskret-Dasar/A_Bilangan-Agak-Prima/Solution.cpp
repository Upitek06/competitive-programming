#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    
    while(T--){
        long long N;
        cin >> N;
        
        int count = 0;
        for (long long i = 1; i * i <= N; i++){
            if (N % i == 0){
                if (i == N / i) count++;
                else count += 2;
            }
            if (count > 4) break;
        }
        if (count <= 4) cout << "YA\n";
        else cout << "BUKAN\n";
    }
    
    return 0;
}