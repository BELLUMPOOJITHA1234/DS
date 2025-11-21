#include<stdio.h>
#include<string.h>
int Top = -1;
int Priority(char ch){
    if(ch == '+' || ch == '-') return 1;
    else if(ch == '*' || ch == '/') return 2;
    else return 3;
}
int main()
{
    int i,j,Ans_P = 0;
    char Exp[100];
    scanf("%s",Exp);
    char Ans[strlen(Exp)];
    char Stack[strlen(Exp)];
    i = 0 , j = strlen(Exp)-1;
    while(i<=j){
        char temp = Exp[i];
        Exp[i] = Exp[j];
        Exp[j] = temp;
        i++;
        j--;
    }
    
    for(i=0;i<strlen(Exp);i++){
        if(Exp[i] == '['){
            Exp[i]=']';
        }
        else if(Exp[i] == ']'){
            Exp[i] = '[';
        }
    }
        
    for(i=0;i<strlen(Exp);i++){
        
        if(Exp[i] == '+' || Exp[i] == '-' || Exp[i] == '*' || Exp[i] == '/'){
            if(Top == -1 || Stack[Top] == '['){
                Stack[Top+1] = Exp[i];
                Top++;
            }
            else{
                if(Priority(Exp[i]) >= Priority(Stack[Top])){
                    Stack[Top+1] = Exp[i];
                    Top++;
                }
                else{
                    while(Top != -1 && Priority(Exp[i]) < Priority(Stack[Top])){
                        Ans[Ans_P] = Stack[Top];
                        Top--;
                        Ans_P++;
                    }
                    Stack[Top+1] = Exp[i];
                    Top++;
                }
            }
        }
        else if(Exp[i] == '[' || Exp[i] == ']')
        {
            if(Exp[i] == '['){
                Stack[Top+1] = Exp[i];
                Top++;
            }
            else{
                while(Top != -1 && Stack[Top] != '['){
                    Ans[Ans_P] = Stack[Top];
                    Top--;
                    Ans_P++;
                }
                Top--;
            }
        }
        else{
            Ans[Ans_P] = Exp[i];
            Ans_P++;
        }
    }
    
    while(Top != -1){
        Ans[Ans_P] = Stack[Top];
        Top--;
        Ans_P++;
    }
    i = 0,j = strlen(Ans)-1;
    while(i<=j){
        char temp = Ans[i];
        Ans[i] = Ans[j];
        Ans[j] = temp;
        i++;
        j--;
    }
    printf("%s",Ans);
}