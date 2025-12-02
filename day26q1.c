/*Q51: Write a program to print the following pattern:
    5
   45
  345
 2345
12345

/*
Sample Test Cases:
Input 1:

Output 1:
    5
   45
  345
 2345
12345
*/
    /*#include <stdio.h>
    
    int main() {
            int i, j, rows = 5, space;
            for(i = 1; i <= rows; i++) {
                for(space = 1; space <= rows - i; space++) {
                    printf(" ");
                }
                for(j = rows - i + 1; j <= rows; j++) {
                    printf("%d", j);
                }
                printf("\n");
            }   
            
        return 0;
    }
         #include <stdio.h> */
#include <stdio.h>  
int main() {
    int n1, n2, i;
    
    // Input size of first array
    scanf("%d", &n1);
    int arr1[n1];
    for(i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    // Input size of second array
    scanf("%d", &n2);
    int arr2[n2];
    for(i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    // Merge arrays
    int merged[n1 + n2];
    for(i = 0; i < n1; i++) {
        merged[i] = arr1[i];
    }
    for(i = 0; i < n2; i++) {
        merged[n1 + i] = arr2[i];
    }

    // Print merged array
    for(i = 0; i < n1 + n2; i++) {
        printf("%d ", merged[i]);
    }

    return 0;
}
