#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<time.h>

int partition(int arr[], int low, int high)
{
    int pivotIndex;
    int temp;
    int pivot;
    int i,j;

    pivotIndex = low + rand()%(high-low+1);

    temp=arr[low];
    arr[low]=arr[pivotIndex];
    arr[pivotIndex]=temp;

    pivot=arr[low];

    i=low+1;
    j=high;

    while(i<=j)
    {
        while(i<=high && arr[i]<=pivot)
            i++;

        while(arr[j]>pivot)
            j--;

        if(i<j)
        {
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }

    temp=arr[low];
    arr[low]=arr[j];
    arr[j]=temp;

    return j;
}

void quickSort(int arr[], int low, int high)
{
    int p;

    if(low<high)
    {
        p=partition(arr,low,high);

        quickSort(arr,low,p-1);
        quickSort(arr,p+1,high);
    }
}

void main()
{
    int arr[100], n, i;

    clrscr();

    randomize();

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);

    quickSort(arr,0,n-1);

    printf("\nSorted Array:\n");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    getch();
}