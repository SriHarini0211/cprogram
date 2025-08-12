#include <stdio.h>
int main(){ int n; scanf("%d", &n); printf("Tens: %d Units: %d\n", (n/10)%10, n%10); return 0; }