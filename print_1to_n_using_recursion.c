#include<stdio.h>
int number(int x){
        if(x==0){
            return ;
    }
    printf(x-1);
    printf("%d",x);

}

int main(){
    int n;
    printf("enter the number ");
    scanf("%d",&n);
    number(n);

}