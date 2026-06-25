#include<stdio.h>
#include<time.h>

int power(int base, int exponent) {
    if (exponent == 0) {
        return 1;
    }
    else {
        return base * power(base, exponent - 1);
    }
}

int main(){
    clock_t start , end;
    int base,exponent;
    printf("Enter value of base:");
    scanf("%d",&base);
    printf("Enter value of exponent:");
    scanf("%d",&exponent);
    start = clock();
    int result;
    result = power(base,exponent);
    end = clock();
    printf("Result:%d\n",result);
    printf("Execution time:%lf sec\n",(double)(end-start)/CLOCKS_PER_SEC);
    return 0;
}