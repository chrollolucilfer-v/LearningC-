#include <stdio.h>
int main(){
    int list[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter Elements: \n");
    for(i =0; i<n; i++){
        scanf("%d", &list[i]);
    }
    printf("List elmeents are : \n");
    for( i=0; i<n; i++){
        printf("%d", list[i]);
    }
    return 0;
}