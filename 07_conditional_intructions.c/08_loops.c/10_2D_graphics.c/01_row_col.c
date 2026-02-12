#include <stdio.h>

int main() {
    int row=0;
    int col=0;
    char symbol='\0';

    printf("enter rows:");   //outer loop is incharge of rows
    scanf("%d",&row);

    printf("enter col:");   // inner loop is incharge of columns
    scanf("%d",&col);

    printf("enter symbol:");
    scanf(" %c",&symbol);
    
     
    for (int i=0;i<row; i++){
        for (int j=0; j<col; j++){
            printf("%c",symbol);
        }
        printf("\n");
    }

    return 0;
}