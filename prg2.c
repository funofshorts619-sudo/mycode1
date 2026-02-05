#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char pat[100],str[100],rep[100],ans[100];

void read(){
    printf("enter the string");
    scanf("%s",str);
    printf("enter the pattern string");
    scanf("%s",pat);
    printf("enter the replacement of the string");
    scanf(" %s",rep);
}

void pat_match(){

    int i,j,c,m,k;
    int flag=0;
    i=m=c=j=0;
    while(str[c]!='\0'){
        if(str[m]==pat[i]){
            i++;
            m++;
            if(pat[i]=='\0'){
                printf("\n pat%s is found at position %d",pat,c);
                for(k=0;rep[k]!='\0';k++,j++)
                    ans[j]=rep[k];
                    i=0;
                    c=m;
                    flag=1;
            }
            }
            else{
                ans[j]=str[c];
                j++;
                c++;
                m=c;
                i=0;
            }
            
        }
        ans[j]='\0';
        if(flag==0){

            printf("pat%s is not found in str%s",pat,str);
        }else{
            printf("\n the result %s",ans);
        }
    }

void main(){
    read();
    pat_match();
}