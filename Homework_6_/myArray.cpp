#include <iostream>
#include <ctime>
#include <cmath>
#include "myArray.h"
using namespace std;

void RandomArray(int arr[], int size)
{
    srand(time(NULL));
    for (int i = 0; i < size; ++i)
        arr[i] = (rand() % 21) - 10;
}

void ShowArray(int arr[], int size)
{
    for (int i = 0; i < size; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

void InputArray(int arr[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        cout << "Input value element #" << i << ": ";
        cin >> arr[i];
    }
}

int MaxElement(int arr[], int size)
{
    int max = arr[0];
    for (int i = 1; i < size; ++i)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

int MinElement(int arr[], int size)
{
    int min = arr[0];
    for (int i = 1; i < size; ++i)
        if (arr[i] < min)
            min = arr[i];
    return min;
}

double Average(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; ++i)
        sum += arr[i];
    return (double)sum / size;
}

int CountPositive(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; ++i)
        if (arr[i] > 0) count++;
    return count;
}

int CountNegative(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; ++i)
        if (arr[i] < 0) count++;
    return count;
}

int CountZero(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; ++i)
        if (arr[i] == 0) count++;
    return count;
}

int IndexOfMax(int arr[], int size)
{
    int max = arr[0], index = 0;
    for (int i = 1; i < size; ++i)
        if (arr[i] > max) { max = arr[i]; index = i; }
    return index;
}

int IndexOfMin(int arr[], int size)
{
    int min = arr[0], index = 0;
    for (int i = 1; i < size; ++i)
        if (arr[i] < min) { min = arr[i]; index = i; }
    return index;
}

void ReverseArray(int arr[], int size)
{
    for (int i = 0; i < size / 2; ++i)
        swap(arr[i], arr[size - i - 1]);
}

bool isPrime(int n)
{
    if (n <= 1) return false;
    for (int i = 2; i <= sqrt(n); i++)
        if (n % i == 0) return false;
    return true;
}

int CountPrimes(int arr[], int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (isPrime(arr[i])) count++;
    return count;
}
