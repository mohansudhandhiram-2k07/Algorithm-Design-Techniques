#include<stdio.h>

int gcd(int m,int n);

int main(void) {
    int m ,n;
    printf("Enter m: ");
    scanf("%d",&m);
    printf("\nEnter n: ");
    scanf("%d",&n);
    
    int ans = gcd(m ,n);
    
    printf("GCD of %d and %d is %d\n",m ,n ,ans);
    return 0;
}

int gcd(int m, int n) {

    while (n != 0) {
        int r = m % n;
        m = n;
        n = r;
    }
    return m;
}