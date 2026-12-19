#include <iostream>
#include <vector>
#include <algorithm>  
using namespace std;

void nextPermutation(vector<int>& arr)
{
int pivot = -1;
        int n = arr.size();
        for (int i = n-2; i >= 0; i--) {
            if (arr[i] < arr[i + 1])
            {
                pivot = i;
                break;
            }
        }

        if (pivot == -1) {
            reverse(arr.begin(), arr.end());
            return;
        }

        for (int i = n-1; i >= 0; i--) 
        {
            if (arr[i] > arr[pivot])
            {
                swap(arr[i], arr[pivot]);
                break;
            }
        }

        int i = pivot+1, j = n - 1;
        while (i <= j)
        {
            swap(arr[i++], arr[j--]);
        }
}

void printArr(vector<int>& arr)  
{
    int i = 0, j = arr.size();
    for (int i = 0; i < j; i++) 
    {
        cout << arr[i] << endl;
    }
}

int main() {
    vector<int> arr = {1, 2, 3};
    nextPermutation(arr);
    printArr(arr);
}