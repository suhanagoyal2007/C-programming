#include <stdio.h>
struct student{
    char stuname[100];
    int sturoll;
};
int main()
{
    struct student s1;
    printf("enter student name :");
    scanf("%[^\n]",&s1.stuname);
    printf("entrt your roll number :");
    scanf("%d",&s1.sturoll);
    printf("the student name is %s and her roll no is %d",s1.stuname,s1.sturoll);
}
