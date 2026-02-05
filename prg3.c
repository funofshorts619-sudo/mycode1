#include<stdio.h>
#define max 10

int stack[max], top=-1;

void push(){
    if (top>=max-1){
        printf("stack is overflow");
    }
    else{
        int id;
        printf("parcel id ");
        scanf("%d",&id);
        
        printf("parcel id successfully added %d\n",stack[++top]=id);
    }
}
void pop(){
    if(top<0){
        printf("stack is underflow");
    }
    else{
        printf("stack is removed%d", stack[top--]);
       
    }
}
void display(){
    if(top<0){
        printf("storage is empty");
        return ;
    }
    else{
        printf("parcel %d total ",top+1);
        for (int i=top;i>=0;i--)
        if (i==top)
            printf("%d\n",stack[i]);
        else
            printf("%d\n",stack[i]);
    }
}
int main(){
    int choice;
    while (1){
        printf("1push 2pop 3 display 4 exit");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
           push();
            break;

        case 2:
           pop();
            break;
        
        case 3:
           display();
            break;
        default:
            break;
        }
    }
}