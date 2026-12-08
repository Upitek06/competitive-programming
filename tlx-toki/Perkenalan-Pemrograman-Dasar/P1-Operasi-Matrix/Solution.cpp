#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, M, X;
    cin >> N >> M >> X;
    int A[100][100];
    int temp[100][100];
    vector <string> s;
    
    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            cin >> A[i][j];
        }
    }
    
    for (int i = 0; i < X; i++){
        string inpt;
        cin >> inpt;
        s.push_back(inpt);
    }
    
    for (int i = 0; i < X; i++){
        string ip = s[i];
        if (ip == "_"){
            for (int i = N-1; i >= 0; i--){
                for (int j = 0; j < M; j++){
                    temp[i][j] = A[N-1-i][j]; 
                }
            }
            
            for (int i = N-1; i >= 0; i--){
                for (int j = 0; j < M; j++){
                    A[i][j] = temp[i][j];
                }
            }
        }
        if (ip == "|"){
            for (int i = 0; i < N; i++){
                for (int j = M-1; j >= 0; j--){
                    temp[i][j] = A[i][M-1-j];
                }
            }
            
            for (int i = 0; i < N; i++){
                for (int j = M-1; j >= 0; j--){
                    A[i][j] = temp[i][j];
                }
            }
        }
        if (ip == "90"){
            for (int i = 0; i < N; i++){
                for (int j = 0; j < M; j++){
                    temp[j][N-1-i] = A[i][j];
                }
            }
            int x = N;
            N = M;
            M = x;
            
            for (int i = 0; i < N; i++){
                for (int j = 0; j < M; j++){
                    A[i][j] = temp[i][j];
                }
            }
        }
        if (ip == "180"){
            for (int i = N-1; i >= 0; i--){
                for (int j = M-1; j >= 0; j--){
                    temp[i][j] = A[N-1-i][M-1-j];
                }
            }
            
            for (int i = N-1; i >= 0; i--){
                for (int j = M-1; j >= 0; j--){
                    A[i][j] = temp[i][j];
                }
            }
        }
        if (ip == "270"){
            for (int i = 0; i < N; i++){
                for (int j = 0; j < M; j++){
                    temp[M-1-j][i] = A[i][j];
                }
            }
            int x = N;
            N = M;
            M = x;
            
            for (int i = 0; i < N; i++){
                for (int j = 0; j < M; j++){
                    A[i][j] = temp[i][j];
                }
            }
        }
    }
    
    for (int i = 0; i < N; i++){
        for (int j = 0; j < M; j++){
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}