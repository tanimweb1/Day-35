#include<stdio.h>

int main(){


// if else advanced problem solve 
// 1. Smart Grading System

int a,b,c,d,e,av;
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);

av = (a+b+c+d+e)/5;

if(a<33 || b<33 ||c<33 ||d<33 ||e<33){
    printf("Fail");
}

else if(av>=80 && av<=100){
    printf("A+");
}

else if(av>=70 && av<80){
    printf("A");
}

else if(av>=60 && av<70){
    printf("A-");
}
else if(av>=50 && av<60){
    printf("B");
}
else if(av>=40 && av<50){
    printf("C");
}

else {
    printf("D");
}




    return 0;
}