/*
NAME;Lucky Luciano Omwando
REG;PA106/G/28799/25
DATE;24/10/2025
dESCRIPTION;Program to store daily revenues
*/
#include<stdio.h>
int main(){
float revenue[7];
float total=0,average;
int i;
printf("enter the revenue for each day of the week\n");
for(i=0;i<7;i++){
	printf("day %d:",i+1);
	scanf("%f",&revenue[i]);
	total += revenue[i];
	
	}
	average=total / 7;
	printf("total weekly revenue:$.2f\n",total);
	printf("average daily revenue:%.2f\n",average);
	
	return 0;
	}