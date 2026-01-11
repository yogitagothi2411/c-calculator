#include<stdio.h>
#include<stdio.h>
void printLine(){
     printf("-------------------------------------------\n");
}
void  add(int num1,int num2){
    int result;
        result=num1+num2;
        printf("addition of two number:%d\n",result);
         printLine();
    }
    void subt(int num1,int num2) {
        int result;
        result=num1-num2;
        printf("substraction of two number:%d\n",result);
         printLine();
    }
    void mul(int num1,int num2){
        int result;
        result=num1*num2;
        printf("multipilcation of two number:%d\n",result);
         printLine();
    }
    void div(int num1,int num2){
        if(num2==0)printf("invalid argument for division\n");
       else{ int result;
        result=num1/num2;
        printf("division of two number:%d\n",result);}
         printLine();
    }
    void mod(int num1,int num2){
         if(num2==0)printf("invalid argument for division\n");
       else{ int result;
        result=num1%num2;
        printf("modules of two number:%d\n",result);}
         printLine();
    }
    
int main(){
    printLine();
    printf("    !!!Welcome to simple calculator!!!\n");
    printLine();
    int num1,num2,result;
    int idx=10;
    while(idx){
    printf("choose a number (0 to 5):\n");
    printf("0.exit\n1.addtion\n2.subtract\n3.multiply\n4.divison\n5.mod\n");
    printf("Now, enter your choice:");
    scanf("%d",&idx);
    if(idx==0){
        break;
    } 
    else if(idx<0||idx>5) {
        printLine();
         printf("----invailid plz enter correct option!-----\n");
         printLine();
         continue;
         }
    printf("enter first number:");
    scanf("%d",&num1);
    printf("enter second number:");
    scanf("%d",&num2);
    printLine();
         if(idx==1) add(num1,num2);
    else if(idx==2) subt(num1,num2);
    else if(idx==3) mul(num1,num2);
    else if(idx==4) div(num1,num2);
    else if(idx==5) mod(num1,num2);
    
    }
    return 0;

}