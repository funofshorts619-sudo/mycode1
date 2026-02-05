#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student{
    char usn[20],name[20];
    int sem[10];
    struct student*next;
}student;

student *head=NULL;

student *creatstudent(){
    student *s=(student*)malloc(sizeof(student));

  printf("Enter USN: ");
scanf("%s", s->usn);

printf("Enter Name: ");
scanf("%s", s->name);

printf("Enter Semester: ");
scanf("%d", &s->sem);

    s->next=NULL;
    return s;
}

void createlist(){

    int n;
    printf("enter the list\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        student *s=creatstudent();
        s->next=head;
        head=s;
    }
}
void insertfront(){
    student *s=creatstudent();
    s->next=head;
    head=s;
}

void insertend(){
    student *s =creatstudent();
    if(!head) head=s;
    else{
        student *curr=head;
        while(curr->next)
            curr=curr->next;
            curr->next=s;
    }
}

void deletefront(){
   

    // if (head == NULL) {
    //     printf("List is empty\n");
    //     return;
    // }

    student *temp = head;

    head = head->next;

    free(temp);

    printf("Deleted from front\n");


}

void display(){
    

    student *temp=head;
    printf("\nUSN       Name        Programme\n");
    printf("----------------------------------------\n");

    while (temp != NULL) {

        printf("%-9s %-12s %-15s\n",
               temp->usn,
               temp->name,
               temp->sem);

        temp = temp->next;

}
}
int main() {
    int choice;

    while (1) {
        printf("\n1.insertfront  2.insertend  3.Display  4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: insertfront(); break;
            case 2: insertend(); break;
            case 3: display(); break;
            case 4: deletefront(); break;
            case 6:createlist();break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
}

