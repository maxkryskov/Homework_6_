#include <iostream>
#include <ctime>
#include "myArray.h"
using namespace std;

int main()
{
    const int size = 10;
    int arr1[size];

    RandomArray(arr1, size);

    cout << "First array: ";
    ShowArray(arr1, size);

    cout << "Arithmetic mean: " << Average(arr1, size) << endl;

    cout << "Positive count: " << CountPositive(arr1, size) << endl;
    cout << "Negative count: " << CountNegative(arr1, size) << endl;
    cout << "Zero count: " << CountZero(arr1, size) << endl;

    cout << "Max element: " << MaxElement(arr1, size) << endl;
    cout << "Min element: " << MinElement(arr1, size) << endl;

    cout << "Position of max element: " << IndexOfMax(arr1, size) << endl;
    cout << "Position of min element: " << IndexOfMin(arr1, size) << endl;

    ReverseArray(arr1, size);
    cout << "Reversed array: ";
    ShowArray(arr1, size);

    cout << "Prime numbers count: " << CountPrimes(arr1, size) << endl;

    return 0;
}
