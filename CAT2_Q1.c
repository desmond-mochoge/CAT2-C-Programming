/*
NAME:DESMOND MESA 
REG NO:PA106/G/28781/25
DESCRIPTION ;CAT 2 QUESTION 1

Answers

1.An array is a fixed size collection of data stored in contiguous memory




2.

int scores[2][2][2]={

{

{65,92},

{84,72}

},

{

{35,70},

{59,67}

}

};

3.
*/
#include<stdio.h>

int main(){

int scores[2][2][2]={

{

{65,92},

{84,72}

},

{

{35,70},

{59,67}

}

};

int i,j,k;

for(i=0;i<2;i++){

printf("matrix%d:\n",i+1);

for(j=0;j<2;j++){

for(k=0;k<2;k++){

printf("%d",scores[i][j][k]);

}

printf("\n");

}

printf("\n");

}

return 0;

}


