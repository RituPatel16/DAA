#include<stdio.h>
#include<time.h>
int count(int n){
    int c;
    if(n == 0){
        return 0;
    }
    return 1 + count(n/10);
}
int main(){
    clock_t start , end;
    int n;
    printf("Enter value of n:");
    scanf("%d",&n);
    start = clock();
    int result;
    result = count(n);
    end = clock();
    printf("Result:%d\n",result);
    printf("Execution time:%lf sec\n",(double)(end-start)/CLOCKS_PER_SEC);
    return 0;
}