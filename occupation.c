/*
Name;Lucky Luciano Omwando
Reg;PA106/G/28799/25
Date;24/10/2025
Description;program to
*/

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
	int occupancy[5][10];
	int occupied,vacant;
	srand(time(0));
	
	printf("room occupancy for one branch:\n");
	   for (int i = 0; i < 5; i++){ 
	occupi ed =0; 
	vacant  = 0;
	for( j = 0; j<10; j++){
	occupancy[i][j]=rand() %2; 
	if (occupancy[i][j]==1)
		occupied++;
	else
		vacant++;
	}	
		printf("floor %d -> occupied: %d,vacant: %d\n",i+1,occupied,vacant);
	}	 
		 
	return 0;	 
		 }
