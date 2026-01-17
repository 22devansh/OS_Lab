#include<stdio.h>

int main() {
    int i, n;

    printf("Enter a Number: ");
    scanf("%d", &n);

    for(i=2; i<n; i++){
        if(n % i == 0){
            printf("Not Prime");
            return 0;
        }
    }
    if (n>1)
        printf("Prime");
    else 
        printf("not Prime");
}