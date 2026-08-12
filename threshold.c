#include <stdio.h>
#include <stdbool.h>

int count_above_threshold(const int *a, int n, int threshold, int *out_count){
    int op = 0;
    if(a == NULL || out_count == NULL || n <= 0){
        return -1;
    }
    for(int i=0; i<n; i++){
        if(a[i] > threshold){
            op += 1;
        }
    }
    *out_count = op;
    return 0;
    
}
int main(){
    int n;
    int threshold;
    int op;
    
    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter digits: ");
    for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
    printf("Enter threshold: ");
    scanf("%d", &threshold);
    int result = count_above_threshold(a, n, threshold, &op);

    if(result ==0){
        printf("Number of numbers above threshold: %d", op);
    }
    else{
        printf("Error");
    }
    return 0;



}