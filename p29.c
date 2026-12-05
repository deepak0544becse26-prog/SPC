//   pattern 3 
//printing 1 3 5 7 in 4 rows
#include<stdio.h>   
int main()    
{
int i,j;
for(i=1;i<=4;i++){
    for (j=1;j<=7; j+=2){  
        printf("%d ", j);
    }
    printf("\n");
}
    return 0;
}
