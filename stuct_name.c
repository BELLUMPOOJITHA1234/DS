#include<stdio.h>
struct student
{
    int n;
    char name[50];
    int age;
};
int main()
{
    int a,i;
    scanf("%d",&a); 
    struct student stu[a];
    for(i=0;i<a;i++)
    {
        scanf("%d",&stu[i].n);
        scanf("%s",stu[i].name);
        scanf("%d",&stu[i].age);
        printf("id\tname\tage\n");
        printf("________________________\n");
       
    }
    for(i=0;i<a;i++)
    {
        printf("%d\t%s\t%d\n",stu[i].n,stu[i].name,stu[i].age);
        }


    
}