#include<stdio.h>
#include<conio.h>

int main(){
    int a,b,c,d,e;
    int penalty;
    printf("Enter sub1 marks: ");
    scanf("%d",&a);
    printf("Enter sub2 marks: ");
    scanf("%d",&b);
    printf("Enter sub3 marks: ");
    scanf("%d",&c);
    printf("Enter sub4 marks: ");
    scanf("%d",&d);
    printf("Enter sub5 marks: ");
    scanf("%d",&e);

    int sum=a+b+c+d+e;
    int avg=(a+b+c+d+e)/5;
    int percentage=((a+b+c+d+e)*100)/500;
    printf("Sum: %d\n",sum);
    printf("Average: %d\n",avg);
    printf("Percentage: %d\n",percentage);

    if(a<18 || b<18 || c<18 || d<18 || e<18){
        printf("Fail\n");
    }
    else{
        if(percentage>=80){
            printf("Grade A\n");
        }
        else if(percentage>=70){
            printf("Grade B\n");
        }
        else if(percentage>=60){
            printf("Grade C\n");
        }
        else if(percentage>=50){
            printf("Grade D\n");
        }
        else if(percentage>=40){
            printf("Grade E\n");
        }
        else if(percentage<=35){
            printf("Fail\n");
        }
        else{
            printf("Fail\n");
        }
    }

    return 0;
}
