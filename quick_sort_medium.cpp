#include <iostream>
#include <iomanip>
using namespace std;

// Partition Function (Descending Order)
int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] > pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Quick Sort Function
void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main()
{
    int n;
    cin >> n;

    int arr[n];
    long long totalSum = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        totalSum += arr[i];
    }

    // Sort in Descending Order
    quickSort(arr, 0, n - 1);

    // Display Sorted Array
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    // Display Top 5 Values
    cout << "Top 5: ";
    long long top5Sum = 0;

    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
        top5Sum += arr[i];
    }
    cout << endl;

    // Average of Top 5
    double top5Average = (double)top5Sum / 5;
    cout << "Average of Top 5: " << fixed << setprecision(2) << top5Average << endl;

    // Overall Average
    double overallAverage = (double)totalSum / n;

    // Count Values Above Overall Average
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > overallAverage)
            count++;
    }

    cout << "Values Above Overall Average: " << count << endl;

    return 0;
}