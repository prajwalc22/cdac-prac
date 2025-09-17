#include <stdio.h>
int main()
{
    int arr[6] = {3, 2, 1, 4, 6, 7};
    for (int i = 1; i < 6; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    for (int i = 0; i < 6; i++)
    {
        printf("%d ", arr[i]);
    }
}