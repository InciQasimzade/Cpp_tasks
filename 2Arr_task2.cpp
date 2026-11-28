#include <iostream>
using namespace std;

int main(){
	int scores[3][5] = {
	    {3, 4, 7, 2, 9},
	    {1, 4, 3, 6, 0},
	    {9, 8, 7, 6, 4}
	};
	
	int maxInc = 0;
	int inc = 0;
	int bestRow = 0;
	
	for (int r = 0; r < 3; r++){
		for (int c = 0; c < 5; c++){
			if (c != 4 && scores[r][c] < scores[r][c + 1]){
				inc++;
			} else {
				if (inc > maxInc){
					maxInc = inc;
					inc = 0;
					bestRow = r;
				}
			}
		}
	}
	cout<<bestRow;
	return 0;
}
