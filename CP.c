#include<stdio>
#include<stdlib>
#include<string>
#include<ctype.h>

void input();
void output();
void constant();
void change(int p, char *res);

struct expr
{
    char op1[15],  op2[15], op[15], res[15];
    int flag;
}arr[20];
int n;

void main(){
    input();
    constant();
    output();
}

void input(){
    int i;
    printf("Enter the expressions: ");
    scanf("%d",&n);
    printf("enter the input: ");
    for(i=0;i<n;i++){
        scanf("%s",arr[i].op);
        scanf("%s",arr[i].op1);
        scanf("%s",arr[i].op2);
        scanf("%s",arr[i].res);
        arr[i].flag=0;
        
    }
}

void constant(){
    int i,op1,op2,res;
    char op, res1[15];
    for(i=0;i<n;i++){
        if(isdigit(arr[i].op1[0])&&isdigit(arr[i].op2[0])||strcmp(arr[i].op,'=')==0){
            op1=atoi(arr[i].op1);
            op2=atoi(arr[i].op2);
            op=arr[i].op[0];
            switch (op)
            {
            case '+':
                res = op1 + op2;
                break;

            case '-':
                res = op1 - op2;
                break;

            case '*':
                res = op1 * op2;
                break;

            case '/':
                res = op1 / op2;
                break;
            
            case '=':
                res = op1;
                break;
            }
            arr[i].flag=1;
            sprintf(res1,"%d",res);
            change(i,res1);
        }
    }
}

void change(int p, char *res){
    if(strcmp(arr[p].res,arr[i].op1)==0){
        strcpy(arr[i].op1,res);
    }
    else if(strcmp(arr[p].res,arr[i].op2)==0){
        strcpy(arr[i].op2,res);
    }
}


void output(){
    for(int i =0; i<n; i++){
        if(!arr[i].flag){
            printf("\n\n%s, %s, %s, %s",arr[i].op, arr[i].op1,arr[i].op2, arr.res);
        }
    }
}