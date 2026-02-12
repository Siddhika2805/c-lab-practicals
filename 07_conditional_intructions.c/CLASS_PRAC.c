
//QUES ONE

// #include <stdio.h>


// int main()
// {
//     int marks = 0;
//     char grade = 'a';

//     printf("Enter your marks: ");
//     scanf("%d", &marks);

//     switch (marks / 10) {
//         case 10:   
//         case 9:   
//             grade = 'A';
//             break;

//         case 8:    
//             grade = 'B';
//             break;

//         case 7:   
//             grade = 'C';
//             break;

//         case 6:    
//             grade = 'D';
//             break;

//         case 5:    
//             if (marks == 50)
//                 grade = 'P';
//             else
//                 grade = 'E';
//             break;

//         default:   
//             grade = 'F';
//     }

//     if (grade == 'P') 
//         printf("Pass\n");
//     else if (grade == 'F') 
//         printf("Fail\n");
//     else 
//         printf("%c\n", grade);

//     return 0;
// }

//QUES 2 CHECK LEAP YEAR
// #include <stdio.h>

// int main() {
//     int year;

//     printf("Enter a year: ");
//     scanf("%d", &year);

//     if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
//         printf("%d is a Leap Year\n", year);
//     } else {
//         printf("%d is Not a Leap Year\n", year);
//     }
//return 0;
//}


// #include <stdio.h>

// int main() {
//     char op;
//     int a, b;

//     printf("Enter operator (+, -, *, /): ");
//     scanf(" %c", &op);

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     switch(op) {
//         case '+':
//             printf("Result = %d", a + b);
//             break;

//         case '-':
//             printf("Result = %d", a - b);
//             break;

//         case '*':
//             printf("Result = %d", a * b);
//             break;

//         case '/':
//             if(b != 0)
//                 printf("Result = %d", a / b);
//             else
//                 printf("Division by zero not allowed");
//             break;

//         default:
//             printf("Invalid operator!");
//     }



//     return 0;
// }

    
#include <stdio.h>

int main() {
    for(int i=0;i<5;i++){
        for(int j=0;j<=5;j++){
            printf("*");
        }
        printf("\n");
    }

    
    int n, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("1");
        }
        printf("\n");
    }

    for(i = 5; i >= 1; i--) {
        for(j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }


    for(int i = 0; i<5; i++) {
        
        for(int j = 0; j < 5 - i; j++) {   //j is space
            printf(" ");
        }
        for(int k = 0; k< i+1; k++) {
            printf("*");
        }
        
        printf("\n");
    }
    

    for(i = 1; i <= 5; i++) {
        // print spaces
        for(int j = 1; j <= 5 - i; j++) {
            printf(" ");
        }
        // print stars
        for(int k = 1; k <= (2*i - 1); k++) {
            printf("*");
        }
        printf("\n");
    }

    

    for(i = 5; i >= 1; i--) {
        // print spaces
        for(int k = 0; k < 5 - i; k++) {
            printf(" ");
        }
        // print stars
        for(j = 1; j <= (2*i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }

    for(i = 0; i <5; i++) {
        // print spaces
        for(int j = 0; j < 5 - i; j++) {
            printf(" ");
        }
        // print stars
        for(int k = 0; k < (2*i)+1; k++) {
            printf("%c",65+i);
        }
        printf("\n");
    }
   


    return 0;
}