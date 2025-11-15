#1
#include <iostream>
using namespace std;

int main() {
    int M, N;
    cout << "M = "; cin >> M;
    cout << "N = "; cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "Array A:\n";
    for (int i = 0; i < M; i++) cin >> A[i];

    cout << "Array B:\n";
    for (int i = 0; i < N; i++) cin >> B[i];

    int* C = new int[M + N];

    for (int i = 0; i < M; i++) C[i] = A[i];
    for (int i = 0; i < N; i++) C[M + i] = B[i];

    cout << "Result C:\n";
    for (int i = 0; i < M + N; i++) cout << C[i] << " ";

    delete[] A;
    delete[] B;
    delete[] C;
}
#2
#include <iostream>
using namespace std;

bool exists(int* arr, int size, int value) {
    for (int i = 0; i < size; i++)
        if (arr[i] == value) return true;
    return false;
}

int main() {
    int M, N;
    cin >> M >> N;

    int* A = new int[M];
    int* B = new int[N];

    for (int i = 0; i < M; i++) cin >> A[i];
    for (int i = 0; i < N; i++) cin >> B[i];

    int* C = new int[M + N];
    int k = 0;

    for (int i = 0; i < M; i++)
        for (int j = 0; j < N; j++)
            if (A[i] == B[j] && !exists(C, k, A[i])) {
                C[k++] = A[i];
            }

    cout << "Common elements:\n";
    for (int i = 0; i < k; i++) cout << C[i] << " ";

    delete[] A;
    delete[] B;
    delete[] C;
}
#3
#include <iostream>
using namespace std;

int main() {
    int M;
    cin >> M;

    int* A = new int[M];
    for (int i = 0; i < M; i++) cin >> A[i];

    int choice;
    cout << "1 - delete even\n2 - delete odd\n";
    cin >> choice;

    int* B = new int[M];
    int k = 0;

    for (int i = 0; i < M; i++) {
        if (choice == 1 && A[i] % 2 != 0) B[k++] = A[i];
        if (choice == 2 && A[i] % 2 == 0) B[k++] = A[i];
    }

    for (int i = 0; i < k; i++) cout << B[i] << " ";

    delete[] A;
    delete[] B;
}
#4
void sAP(int* arr, int size, int* sum, int* prod) {
    *sum = 0;
    *prod = 1;

    for (int i = 0; i < size; i++) {
        *sum += arr[i];
        *prod *= arr[i];
    }
}
#5
void cTypes(int* arr, int size, int* neg, int* pos, int* zero) {
    *neg = *pos = *zero = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) (*neg)++;
        else if (arr[i] > 0) (*pos)++;
        else (*zero)++;
    }
}
#6
int* findSub(int* A, int M, int* B, int N) {
    for (int i = 0; i <= M - N; i++) {
        bool ok = true;
        for (int j = 0; j < N; j++)
            if (A[i + j] != B[j]) { ok = false; break; }
        if (ok) return A + i;
    }
    return nullptr;
}
#7
int* removeNeg(int* arr, int size, int& newSize) {
    newSize = 0;
    for (int i = 0; i < size; i++)
        if (arr[i] >= 0) newSize++;

    int* res = new int[newSize];
    int k = 0;

    for (int i = 0; i < size; i++)
        if (arr[i] >= 0) res[k++] = arr[i];

    return res;
}
#8
int* appBlock(int* arr, int size, int* block, int blockSize) {
    int* res = new int[size + blockSize];

    for (int i = 0; i < size; i++) res[i] = arr[i];
    for (int i = 0; i < blockSize; i++) res[size + i] = block[i];

    return res;
}
#9
int* insBlock(int* arr, int size, int* block, int blockSize, int index) {
    int* res = new int[size + blockSize];

    for (int i = 0; i < index; i++) res[i] = arr[i];
    for (int i = 0; i < blockSize; i++) res[index + i] = block[i];
    for (int i = index; i < size; i++) res[i + blockSize] = arr[i];

    return res;
}
#10
int* delBlock(int* arr, int size, int index, int blockSize) {
    int newSize = size - blockSize;
    int* res = new int[newSize];

    for (int i = 0; i < index; i++) res[i] = arr[i];
    for (int i = index + blockSize; i < size; i++)
        res[i - blockSize] = arr[i];

    return res;
}
