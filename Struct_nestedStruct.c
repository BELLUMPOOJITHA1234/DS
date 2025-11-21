#include<stdio.h>
struct date{
    int day;
    int month;
    int year;
};
struct student
{
    int id;
    char name[100];
    float cgpa;
    struct date dateofBirth;
    char college[100];
};
int main()
{
    int n,i;
    scanf("%d",&n);
    struct student a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d%s%f%d%d%d%s",&a[i].id,a[i].name,&a[i].cgpa,&a[i].dateofBirth.day,&a[i].dateofBirth.month,&a[i].dateofBirth.year,a[i].college);
    }
    printf("id\tname\tCGPA\tDOB\t\tcollege\tage\n");
    printf("_____________________________________________________________________________________\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t%s\t\t%.2f\t%d-%d-%d\t%s\t%d\n",a[i].id,a[i].name,a[i].cgpa,a[i].dateofBirth.day,a[i].dateofBirth.month,a[i].dateofBirth.year,a[i].college,2025-a[i].dateofBirth.year);
    }
    
    
}
