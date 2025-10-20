#include <iostream>
using namespace std;

void printPermutation(int a[], int n) {
    for (int i = 0; i < n; ++i)
        cout << a[i] << " ";
    cout << endl;
}

bool nextPermutation(int a[], int n) {
    int j = n - 2;
    //[j] < a[j+1]
    while (j >= 0 && a[j] >= a[j + 1])
        j--;

    if (j < 0)
        return false;

    int k = n - 1;
    while (a[k] <= a[j])
        k--;

    int temp = a[j];
    a[j] = a[k];
    a[k] = temp;

    int left = j + 1;
    int right = n - 1;
    while (left < right) {
        int t = a[left];
        a[left] = a[right];
        a[right] = t;
        left++;
        right--;
    }

    return true;
}

void generatePermutations(int n) {
    int a[20];
    for (int i = 0; i < n; ++i)
        a[i] = i + 1;

    printPermutation(a, n);

    while (nextPermutation(a, n))
        printPermutation(a, n);
}

int main() {
    int n;
    cout << "Print n: ";
    cin >> n;

    generatePermutations(n);

    return 0;
}
