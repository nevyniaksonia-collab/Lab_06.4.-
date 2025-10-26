#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

void create(double* arr, int n, int i = 0) {
    if (i < n) {
        arr[i] = (rand() % 20000 - 10000) / 100.0;
        create(arr, n, i + 1);
    }
}

void print(const double* arr, int n, int i = 0) {
    if (i < n) {
        cout << setw(10) << fixed << setprecision(2) << arr[i];
        print(arr, n, i + 1);
    }
    else cout << endl;
}

double sumNeg(const double* arr, int n, int i = 0) {
    if (i == n) return 0.0;
    double current;
    if (arr[i] < 0)
        current = arr[i];
    else
        current = 0.0;
    return current + sumNeg(arr, n, i + 1);
}

int findMaxIdx(const double* arr, int n, int i = 1, int maxIdx = 0) {
    if (i == n) return maxIdx;
    if (arr[i] > arr[maxIdx]) maxIdx = i;
    return findMaxIdx(arr, n, i + 1, maxIdx);
}

int findMinIdx(const double* arr, int n, int i = 1, int minIdx = 0) {
    if (i == n) return minIdx;
    if (arr[i] < arr[minIdx]) minIdx = i;
    return findMinIdx(arr, n, i + 1, minIdx);
}

double productRange(const double* arr, int start, int end) {
    if (start > end) return 1.0;
    return arr[start] * productRange(arr, start + 1, end);
}

bool isEven(double val) {
    if (fmod(val, 1.0) != 0.0) return false;
    if (static_cast<int>(val) % 2 == 0) return true;
    return false;
}

void collectEven(const double* arr, double* evenVals, int* evenIdxs, int n, int& count, int i = 0) {
    if (i == n) return;
    if (isEven(arr[i])) {
        evenVals[count] = arr[i];
        evenIdxs[count] = i;
        count++;
    }
    collectEven(arr, evenVals, evenIdxs, n, count, i + 1);
}

void recursiveBubblePass(double* arr, int n, int i = 0) {
    if (n <= 1 || i == n - 1) return;
    if (arr[i] > arr[i + 1]) swap(arr[i], arr[i + 1]);
    recursiveBubblePass(arr, n, i + 1);
}

void bubbleSort(double* arr, int n) {
    if (n <= 1) return;
    recursiveBubblePass(arr, n);
    bubbleSort(arr, n - 1);
}

void insertEven(double* arr, const double* evenVals, const int* evenIdxs, int count, int i = 0) {
    if (i == count) return;
    arr[evenIdxs[i]] = evenVals[i];
    insertEven(arr, evenVals, evenIdxs, count, i + 1);
}

void sortEven(double* arr, int n) {
    double* evenVals = new double[n];
    int* evenIdxs = new int[n];
    int count = 0;

    collectEven(arr, evenVals, evenIdxs, n, count);
    bubbleSort(evenVals, count);
    insertEven(arr, evenVals, evenIdxs, count);

    delete[] evenVals;
    delete[] evenIdxs;
}

int main() {
    srand(static_cast<unsigned>(time(NULL)));
    int n;
    cout << "Enter array size n: ";
    cin >> n;

    double* arr = new double[n];
    create(arr, n);

    cout << "\nInitial Array:\n";
    print(arr, n);

    double sum = sumNeg(arr, n);
    cout << "1.1. Sum of negative elements: " << fixed << setprecision(2) << sum << endl;

    int maxIdx = findMaxIdx(arr, n);
    int minIdx = findMinIdx(arr, n);

    int start, end;
    if (maxIdx < minIdx) {
        start = maxIdx + 1;
        end = minIdx - 1;
    }
    else {
        start = minIdx + 1;
        end = maxIdx - 1;
    }

    double prod = productRange(arr, start, end);
    cout << "1.2. Product between min and max: " << fixed << setprecision(2) << prod << endl;

    sortEven(arr, n);
    cout << "Modified Array:\n";
    print(arr, n);

    delete[] arr;
    return 0;
}

