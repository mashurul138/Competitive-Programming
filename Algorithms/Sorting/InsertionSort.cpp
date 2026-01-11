#include <iostream>

using namespace std;

void display(int arr[], int n) // displays the array
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertionSortInAscendingOrder(int arr[], int n) // sort the array in ascending order
{
    for (int i = 1; i < n; i++)
    {
        int t = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > t)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = t;
    }
}

void insertionSortInDescendingOrder(int arr[], int n) // sort the array in descending order
{
    for (int i = 1; i < n; i++)
    {
        int t = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < t)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = t;
    }
}

int main()
{
    int arr[] = {234, 5, 9, 10, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Array before sorting: ";
    display(arr, n);
    cout << "Array after sorting in ascending order: ";
    insertionSortInAscendingOrder(arr, n);
    display(arr, n);
    cout << "Array after sorting in descending order: ";
    insertionSortInDescendingOrder(arr, n);
    display(arr, n);
    return 0;
}