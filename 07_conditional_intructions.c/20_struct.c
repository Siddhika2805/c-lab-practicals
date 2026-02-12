#include <stdio.h>
#include <stdbool.h>
typedef struct{
        char name[50];
        int age;
        float gpa;
        bool isfulltime;

    }Student;

    void printStudent(Student student);


int main() {
    // struct= a custom container that holds multiple
    //         pieces of related info.
    //         similar to objects in other lang
    
        Student student1={"siddhika",17,10,true};
        Student student2={"avnish",18,10,false};
        Student student3={"divyana",19,10,true};
        Student student4={"tanmay",17,10,false};
        
        Student student5={0};

        strcpy(student5.name,"trish");
        student5.age=18;
        student5.gpa=10;
        student5.isfulltime=true;
        

        printStudent(student1);
        printStudent(student2);
        printStudent(student3);
        printStudent(student4);
        return 0;
    }

    void printStudent(Student student){
        printf("name: %s\n",student.name);
        printf("Age: %d\n",student.age);
        printf("GPA %.2f\n",student.gpa);
        printf("%s\n",(student.isfulltime)?"Yes":"No");
        printf("\n");

    }

   
  