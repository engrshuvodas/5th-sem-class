#include <stdio.h>

int search(int arr[], int n, int target)
{
    int low = 0, high = n - 1, mid;
    
    while(low <= high)
    {
        mid = (low + high)/2;
        
     if (arr[mid] == target)
            return mid;
        else if(arr[mid] < target)
            low = mid + 1;
        else 
            high = mid - 1;
    }
    return low;
}

int main()
{
    int n, target;
    
    printf("Enter the size of array:");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter the sorted array elements;\n");
    for (int i = 0; i < n; i++);
        scanf("%d", &target);
    printf("Enter the target value:");
    scanf("%d", &target);
    
    int index = search(arr, n, target);
    
    printf("Position of target:%d\n", index);
    return 0;

}