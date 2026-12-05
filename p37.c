//Pattern 11 

// print pyramid and inverse pyramid with stars 5 rows and 9 columns each but combined
//  *********
//   *******
//    *****
//     ***
//      *
//      *
//     ***
//    *****
//   *******
//  *********
// #include <stdio.h>
// int main() {
    
//     int i, j, k;
//     for(i=1; i<=5; i++){
//         for(j=1; j<=i-1; j++){
//             printf(" ");
//         }
//         for(k=1; k<=9-(2*(i-1)); k++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     for(i=2; i<=5; i++){
//         for(j=1; j<=5-i; j++){
//             printf(" ");
//         }
//         for(k=1; k<=2*i-1; k++){
//             printf("*");
//         }
//         printf("\n");
//     }
// }

#include <stdio.h>
int main (){
    int i, j, k;
    
    for(i=1; i<=5; i++){
        for(j=1; j<=i-1; j++){
            printf(" ");
        }
        for(k=1; k<=9-(2*(i-1)); k++){
            printf("*");
        }
        printf("\n");
    }
    for(i=2; i<=5; i++){
        for(j=1; j<=5-i; j++){ 
            printf(" ");
        }
        for(k=1; k<=2*i-1; k++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

