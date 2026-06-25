#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubblesort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int flag = 0;

        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                flag = 1;

                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }

        if (flag == 0)
        {
            break;
        }
    }
}

int main()
{

    FILE *fp;

    int n = 1000;
    int arr[n];

    fp = fopen("1000_best.txt", "r");

    if (fp == NULL)
    {
        printf("Error to open 1000_best file");
    }
    for (int i = 0; i < n; i++)
    {
        fscanf(fp, "%d\n", &arr[i]);
    }
    fclose(fp);

    clock_t start, end;

    start = clock();
    bubblesort(arr, n);
    end = clock();

    printf(" 1000_best time:%d\n", (double)((end - start) / CLOCKS_PER_SEC));

    fclose(fp);

    fp = fopen("1000_worst.txt", "r");

    if (fp == NULL)
    {
        printf("Error to open 1000_worst file");
    }
    for (int i = 0; i < n; i++)
    {
        fscanf(fp, "%d\n", &arr[i]);
    }
    fclose(fp);

    start = clock();
    bubblesort(arr, n);
    end = clock();

    printf("1000_worst time: %d\n", (double)((end - start) / CLOCKS_PER_SEC));

    fclose(fp);

    fp = fopen("1000_avg.txt", "r");

    if (fp == NULL)
    {
        printf("Error to open 1000_avg file");
    }
    for (int i = 0; i < n; i++)
    {
        fscanf(fp, "%d\n", &arr[i]);
    }
    fclose(fp);

    start = clock();
    bubblesort(arr, n);
    end = clock();

    printf("1000_avg time: %d\n ", (double)((end - start) / CLOCKS_PER_SEC));

    fclose(fp);

    //  int n1=10000;
    //  int arr[n1];
    // fp=fopen("10000_best.txt","r");

    //     if(fp==NULL){
    //         printf("Error to open 10000_best file");
    //     }
    //     for(int i=0;i<n1;i++){
    //         fscanf(fp,"%d\n",&arr[i]);
    //     }
    //     fclose(fp);

    //  clock_t start,end;

    //     start=clock();
    //     bubblesort(arr,n1);
    //     end=clock();

    //     printf(" 10000_best time:%d\n",(double)((end-start)/CLOCKS_PER_SEC));

    //     fclose(fp);

    //  fp=fopen("10000_worst.txt","r");

    //     if(fp==NULL){
    //         printf("Error to open 10000_worst file");
    //     }
    //     for(int i=0;i<n1;i++){
    //         fscanf(fp,"%d\n",&arr[i]);
    //     }
    //     fclose(fp);

    //     start=clock();
    //     bubblesort(arr,n1);
    //     end=clock();

    //     printf("10000_worst time: %d\n",(double)((end-start)/CLOCKS_PER_SEC));

    //     fclose(fp);

    //     fp=fopen("10000_avg.txt","r");

    //     if(fp==NULL){
    //         printf("Error to open 10000_avg file");
    //     }
    //     for(int i=0;i<n1;i++){
    //         fscanf(fp,"%d\n",&arr[i]);
    //     }
    //     fclose(fp);

    //     start=clock();
    //     bubblesort(arr,n1);
    //     end=clock();

    //     printf("10000_avg time: %d\n ",(double)((end-start)/CLOCKS_PER_SEC));

    //     fclose(fp);

    // int n2=100000;
    // int arr[n2];

    // fp=fopen("100000_best.txt","r");

    // if(fp==NULL){
    //     printf("Error to open 100000_best file");
    // }
    // for(int i=0;i<n2;i++){
    //     fscanf(fp,"%d\n",&arr[i]);
    // }
    // fclose(fp);

    // clock_t start,end;

    // start=clock();
    // bubblesort(arr,n2);
    // end=clock();

    // printf(" 100000_best time:%lf\n",(double)((end-start)/CLOCKS_PER_SEC));

    // fclose(fp);

    // fp=fopen("100000_worst.txt","r");

    // if(fp==NULL){
    //     printf("Error to open 100000_worst file");
    // }
    // for(int i=0;i<n2;i++){
    //     fscanf(fp,"%d\n",&arr[i]);
    // }
    // fclose(fp);

    // start=clock();
    // bubblesort(arr,n2);
    // end=clock();

    // printf("100000_worst time: %lf\n",(double)((end-start)/CLOCKS_PER_SEC));

    // fclose(fp);

    // fp=fopen("100000_avg.txt","r");

    // if(fp==NULL){
    //     printf("Error to open 100000_avg file");
    // }
    // for(int i=0;i<n2;i++){
    //     fscanf(fp,"%d\n",&arr[i]);
    // }
    // fclose(fp);

    // start=clock();
    // bubblesort(arr,n2);
    // end=clock();

    // printf("100000_avg time: %lf\n ",(double)((end-start)/CLOCKS_PER_SEC));

    // fclose(fp);

    return 0;
}