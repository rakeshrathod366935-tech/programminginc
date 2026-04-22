#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Student {
    int id;
    char name;
    int age;
    float grade;
};
int main(){
    struct Student student1;
    student1.id =1;
    //strcpy(student1.name,"John Doe");
   // scanf("%s",student1.name);
    printf(student1.name,sizeof(student1.name),"Rohit");
    student1.age=20;
    student1.grade=85.5;

    printf("Student ID:%d\n",student1.id);
    printf("Student Name:%s\n",student1.name);
    printf("Student Age:%d\n",student1.age);
    printf("Student Grade:%.2f\n",student1.grade);
    system("pause");
}