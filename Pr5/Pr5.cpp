#include <iostream>

using namespace std;

int main() {
    int N = 10; 

    // 1
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j >= i) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;
    //2
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j <= i) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //3
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i <= j && i + j <= N - 1) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //4
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i >= j && i + j >= N - 1) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //5
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if ((i <= j && i + j <= N - 1) || (i >= j && i + j >= N - 1)) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //6
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if ((j <= i && i + j <= N - 1) || (j >= i && i + j >= N - 1)) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //7
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j <= i && i + j <= N - 1) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //8
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j >= i && i + j >= N - 1) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //9
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i + j <= N - 1) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

    //10
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i + j >= N - 1) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }
    cout << endl;

}




