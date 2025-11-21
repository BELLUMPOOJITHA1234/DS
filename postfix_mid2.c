#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
int s[100],n,i,t=-1;
int push(){
    s[++t]=n;
}
int pop(){
    return s[t--];
}
int expresion(char *ex)
{
    int d=0,s=0,i;
    for(i=0;ex[i]!='\0';i++)
    {
        if(isdigit(ex))
        d++;
        else if(ex[i]=='+'||ex[i]=='-'||ex[i]=='*'||ex[i]=='/'||ex[i]=='%')
        s++;
        else
        {
            printf("Invalid expression\n");
            exit(0);
        }
    }
    for(i=0;ex[i]!='\0';i++)
    {
        if(isdigit(ex[i])||ex[i]=='+'||ex[i]=='-'||ex[i]=='*'||ex[i]=='/'||ex[i]=='%')
        {
            if(isdigit(ex[i]))
            {
                push(ex[i]-'0');
            }
            else
            {
                int a,b;
                a=pop();
                b=pop();
                switch(ex[i])
                {
                    case '+':
                        push(b+a);
                        break;
                    case '-':
                        push(b-a);
                        break;
                    case '*':
                        push(b*a);
                        break;
                    case '/':
                        push(b/a);
                        break;
                    case '%':
                        push(b%a);
                        break;
                }
            }
        }
        else 
        {
            printf("Invalid expression\n");
            exit(0);
        }
    }
    if(t!=0)
    {
        printf("invalid expression\n");
        exit(0);
    }
    else
    {
        return s[t];
    }

}