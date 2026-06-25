#include<stdio.h>
#include<time.h>
int factorial(int n){
    if(n==0){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
int main(){
    clock_t start , end;
    int n;
    printf("Enter value of n:");
    scanf("%d",&n);
    start = clock();
    int result;
    result = factorial(n);
    end = clock();
    printf("Result:%d\n",result);
    printf("Execution time:%lf sec\n",(double)(end-start)/CLOCKS_PER_SEC);
    
    return 0;
}