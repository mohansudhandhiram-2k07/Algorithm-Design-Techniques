#include<stdio.h>

int main (void) {
    int n;
    printf("Enter the number \'n\': ");
    scanf("%d",&n);
    int prime[n];

    for (int i = 2;i <= n;i++) {
        prime[i] = 1;
    }

    for(int p = 2; p * p <= n; p++) {
        if (prime[p] == 1) {
            for (int j = p * p;j <= n;j += p) {
                prime[j] = 0;
            }
        }
    }

    for (int i = 0;i <= n;i++) {
        if (prime[i] == 1) {
            printf("%d ",i);
        }
    }
    printf("\n");
    
}