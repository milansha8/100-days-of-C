/*
 * Day 67 - C Programming Practice (1st Sem B.Tech)
 */

// ============================================================================
// Day 67 | Q117 (Logic Enhancers)
// Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
// ============================================================================
#include <stdio.h>

int main() {
    int m, n, i = 0, j = 0, k = 0, a[100], b[100], c[200];
    printf("Enter m and n: ");
    scanf("%d %d", &m, &n);
    printf("Enter first sorted array: ");
    for(i = 0; i < m; i++) scanf("%d", &a[i]);
    printf("Enter second sorted array: ");
    for(j = 0; j < n; j++) scanf("%d", &b[j]);
    
    i = 0; j = 0;
    while(i < m && j < n) {
        if(a[i] < b[j]) c[k++] = a[i++];
        else c[k++] = b[j++];
    }
    while(i < m) c[k++] = a[i++];
    while(j < n) c[k++] = b[j++];
    
    for(i = 0; i < m + n; i++) printf("%d ", c[i]);
    return 0;
}
