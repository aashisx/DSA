#include<stdio.h>
int maxsize=8;
int stack[8];
int top = -1; 

int isempty(){
    if(top== -1){
        return 1;
    }else{
        return 0;
    }
}
int isfull(){
    if(top==maxsize-1){
        return 1;
    }else{
        return 0;
    }
}
int peek(){
    return	stack[top]; 
}

int pop(){
    int data;
    if(!isempty()){
        data=stack[top];
        top=top-1;
        return data;
    }else{
        pprintf("couldnt pop data, Stack is empty\n");
    }
}
int push(){
    int data;
    if(!isfull()){
        data=stack[top];
        tp
    }
}