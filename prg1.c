#include<stdio.h>
#include<string.h>

char days[7][12]={"monday","tuesday","wedesnday","thursday","friday","saturday","sunday"};

typedef struct 
{
    int dd,mm,yy;
}Date;

struct day{
    Date date;
    char activity[100];
}planner[7];

void read(){
    for(int i=0;i<7;i++){
        printf("%s enter days(dd/mm/yyyy)",days[i]);
        scanf("%d / %d / %d",&planner[i].date.dd,&planner[i].date.mm,&planner[i].date.yy);


        printf("activity");
        scanf("%s[^\n]",planner[i].activity);
    }
}

void display(){
    printf("weekly schdule");
    printf("\nday              Date          activty\n");
    for (int i=0;i<7;i++){
        printf("%-10s  %-02d / %-02d /%-04d  %-10s\n",days[i],planner[i].date.dd,planner[i].date.mm,planner[i].date.yy,planner[i].activity);
    }

}

int main(){
    int choice;
    while(1){
        printf("1.read 2.display 3.exit");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
           read();
            break;

        case 2:
            display();
            break;

        case 3:
        return 0;
        default:
            break;
        }
    }
}
