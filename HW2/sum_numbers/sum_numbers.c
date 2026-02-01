#include <stdio.h>
#include <stdlib.h>

#define SUM_BETWEEN(a, b) ( \
    ((a) < (b)) ? \
    ( (long)((b) - (a) + 1) * ((a) + (b)) / 2 ) : \
    ( (long)((a) - (b) + 1) * ((a) + (b)) / 2 )   \
)

long sum_between(int a, int b) {
    long n; /* for sum formula */
    long left, right;
    long start = (long)a;
    long end = (long)b;

    /* this block deals with the case where a > b */
    if (start<end){
        left = start;
        right = end;

    } else{
        left = end;
        right = start;
    }

    n = (right-left) +1;

    return ((left+right)*n)/2;

}

void array_sum_between(int a, int b){
    int left, right, i, n;
    long sum = 0;
    int *arr;

    /* determine who is bigger */

    if (a<b){

        left = a;
        right = b;

    } else{

        left = b;
        right = a;
    }

    n = (right - left) + 1;

    /* allocate space for a and b */

    arr = (int*)malloc(2 * sizeof(int));
    if (arr == NULL){
        return;
    }

    arr[0] = a; arr[1] = b;

    arr = (int*)realloc(arr,(2+n+1)* sizeof(int));

    if (arr == NULL){
        return;
    }

    for (i = 0; i < n+2; i++){
        arr[2+i] = left + i;
        if (i < n){
            sum += (left+i);
            printf("%d ", arr[i]);
        } else{
            printf("%d ", arr[i]);
        }
    }

    arr[2+n] = sum;
    printf("%d\n", arr[2+n]);


    free(arr);
    
    return;
}



int main(void) {
    int num1, num2;
    printf("Please insert 2 numbers you'd like to calculate the sum between:\n");
    if (scanf("%d %d", &num1, &num2)==2){
        printf("Function sum_between\n values: %d %d\n Result: %ld", num1, num2, sum_between(num1, num2));
        printf("\nMacro SUM_BETWEEN\n values: %d %d\n Result: %ld", num1, num2, SUM_BETWEEN(num1, num2));
        printf("\nFunction array_sum_between\n values: %d %d\n Result: %ld\n Array:\n", num1, num2, sum_between(num1, num2));
        array_sum_between(num1, num2);
    }

    return 0;

}
