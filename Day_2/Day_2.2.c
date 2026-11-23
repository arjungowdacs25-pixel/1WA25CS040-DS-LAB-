#include<stdio.h>
#include<stdlib.h>
#define MAX 100
char stack[MAX];
int top=-1;
void push(char ch)
{
     stack[++top] = ch;
}
char pop(){
    return stack[top--];
}
int isempty(){
    return top==-1;
}
int main()
{

    char s[MAX];
    top=-1;
    int i=0;
    printf("Enter the string:");
    scanf("%s",s);
    while(s[i]!='\0'){
        if(s[i]=='('){
            push(')');
        }
        else if (s[i]=='['){
            push(']');
        }
        else if (s[i]=='{'){
            push('}');
        }
        else if(isempty() || pop() !=s[i]){
            printf("False");
            exit(1);
        }
        i++;
    }
    if (isempty()){
        printf("True");
    }
    else {
        printf("False");
    }
}
