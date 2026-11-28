#include <iostream>
using namespace std;

int main(){
//	int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};
//	cout<<arr[0][1];
	
	int arr2d[2][3];
	for (int i = 0; i < 2; i++){
		for (int j = 0; j < 3; j++){
			cout<<"arr["<<i<<"]["<<j<<"]: ";
			cin>>arr2d[i][j];
		}
	}
	
	return 0;
}
