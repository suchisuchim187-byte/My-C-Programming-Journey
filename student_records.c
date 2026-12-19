#include<stdio.h>
#include<string.h>
struct student
{
    int rollno;
    char name[20];
    float marks;
};
int main()
{
    int i,n;
    struct student s[10];
    float sum=0,average;
    printf("Enter the number of student details:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter the roll number:");
        scanf("%d",&s[i].rollno);
        printf("Enter the student name:");
        scanf("%s",s[i].name);
        printf("Enter the marks:");
        scanf("%f",&s[i].marks);
    }
    printf("student details are:\n");
    printf("\nRoll no\t \t name\t  \t marks \n");
    for(i=0;i<n;i++)
        printf("\n%d\t \t%s\t  \t %f\n",s[i].rollno,s[i].name,s[i].marks);
    for(i=0;i<n;i++)
        sum=sum+s[i].marks;
    average=sum/n;
    printf("Average=%f\n",average);
    printf("STUDENTS SCORING ABOVE AVERAGE\n");
    for(i=0;i<n;i++)
    {
        if(s[i].marks>= average)
            printf("%s has scored above average\n",s[i].name);
        else
        printf("%s has scored below average\n",s[i].name);

    }
    return 0;
}
