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
	srand(time(0));
	int chain[3][5][10];
	
	for(int branch=0; branch<3; branch++){
		for(int floor=0; floor < 5;floor++){
			for (int room=0; room<10;room++){
				chain[branch][floor][room]=rand()%2;
			}
		}
	}
	
	int totalOccupiedRooms=0;
	for(int branch=0;branch<3;branch++){
		for (int floor = 0; floor<5; floor++){
			for(int room=0; room<10; room++){
				totalOccupiedRoom += chain[branch][floor][room];
			}
		}
	}
	cout << "Total number of occupied rooms across all branches;" <<totalOccupiedRooms<<endl;
	
	return 0;
	}