#include <iostream>
#include <iomanip>  
#include <cstdlib>
#include <ctime>   
#include <cmath>  
#include <utility>  

using namespace std;

void Create(double*& a, const int size, int i);
void Print(double* a, const int size, int i);
int CountInRange(double* a, const int size, double A, double B, int i);
int FindMaxIndex(double* a, const int size, int i, int currentMaxIndex);
double SumAfter(double* a, const int size, int i);
bool isEven(double val);
int FindBestEven(double* a, const int size, int j, int bestIndex);
void SortEven(double* a, const int size, int i);

int main() {

    srand((unsigned)time(NULL));

    int n;
    double A, B;
    cout << "Enter array size (n): "; cin >> n;
    cout << "Enter range start (A): "; cin >> A;
    cout << "Enter range end (B): "; cin >> B;
    cout << endl;

    double* a = nullptr; 

    Create(a, n, 0);

    cout << "Initial array:   " << endl;
    Print(a, n, 0);
    cout << endl;
    int count = CountInRange(a, n, A, B, 0);
    cout << "1.1. Count of elements in [" << A << ", " << B << "]: " << count << endl;
    cout << endl;
    int maxIndex = FindMaxIndex(a, n, 1, 0);
    double sum = SumAfter(a, n, maxIndex + 1);
    cout << "1.2. Max element at index " << maxIndex << " (value " << a[maxIndex] << ")" << endl << endl;
    cout << "     Sum after max: " << sum << endl ;
   

    SortEven(a, n, 0);
    cout << endl;
    cout << "2.  Sorted array:    ";
    cout << endl;
    Print(a, n, 0);

    delete[] a; 
    return 0;
}



void Create(double*& a, const int size, int i) {

    if (i == 0) {
        a = new double[size];
    }

    if (i == size) {
        return;
    }


    a[i] = (rand() % 201 - 100) / 10.0;

    Create(a, size, i + 1);
}
void Print(double* a, const int size, int i) {

    if (i == size) {
        cout << endl;
        return;
    }

    cout << fixed << setprecision(1) << setw(7) << a[i];
    Print(a, size, i + 1);
}

int CountInRange(double* a, const int size, double A, double B, int i) {

    if (i == size) {
        return 0;
    }
    if (a[i] >= A && a[i] <= B) {

        return 1 + CountInRange(a, size, A, B, i + 1);
    }
    else {

        return CountInRange(a, size, A, B, i + 1);
    }
}

int FindMaxIndex(double* a, const int size, int i, int currentMaxIndex) {

    if (i == size) {

        return currentMaxIndex;
    }

    if (a[i] > a[currentMaxIndex]) {

        return FindMaxIndex(a, size, i + 1, i);
    }
    else {

        return FindMaxIndex(a, size, i + 1, currentMaxIndex);
    }
}

double SumAfter(double* a, const int size, int i) {

    if (i == size) {
        return 0;
    }

    return a[i] + SumAfter(a, size, i + 1);
}

bool isEven(double val) {

    return (long long)val % 2 == 0;
}

int FindBestEven(double* a, const int size, int j, int bestIndex) {

    if (j == size) {

        return bestIndex;
    }

    if (isEven(a[j]) && fabs(a[j]) > fabs(a[bestIndex])) {

        return FindBestEven(a, size, j + 1, j); 
    }
    else {

        return FindBestEven(a, size, j + 1, bestIndex);
    }
}

void SortEven(double* a, const int size, int i) {

    if (i == size - 1) {
        return;
    }

    if (isEven(a[i])) {

        int bestIndex = FindBestEven(a, size, i + 1, i);

        if (i != bestIndex) {
            swap(a[i], a[bestIndex]);
        }
    }

    SortEven(a, size, i + 1);
}