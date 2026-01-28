#include<stdio.h>
#define size 5
int stack[size];
int top=-1;

void push (int value){
if (top==size-1){
    printf("stack is overflow please pop\n");
}
else
top++;
stack[top]=value;
printf("pushed element is %d\n",value);
}
void pop (){
    if (top==-1){
        printf("stack is empty\n");
    }
    else
    printf("you poped %d\n",stack[top]);
    top--;
}

void peek (){
if (top==-1){
    printf("stack is empty\n");
}
else{
    printf("you peeked ,%d\n",stack[top]);
}
}

int main(){
    push (3);
    pop();
    push(9);
    peek();
}