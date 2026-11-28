#include <iostream>
using namespace std;

int main(){
	string board[3][3] = {
	    {"code", "mode",  "graph"},
	    {"math", "path",  "grid"},
	    {"done", "node", "oxide"}
	};
	
	string suffix = "de";
	int minLength = 4;
	
	int maxRow = 0;
	int maxRowIndex = 0;
	for (int col = 0; col < 3; col++){
		int rowLen = 0;
		for (int row = 0; row < 3; row++){
			string word = board[row][col];
			int wordLength = word.size();
			if (wordLength < minLength){
				continue;
			}
			
			bool isSuffix = true;
			for (int i = 0; i < suffix.size(); i++){
				if (suffix[suffix.size() - i - 1] != word[wordLength - i - 1]){
					isSuffix = false;
					break;
				}
			}
			
			if (isSuffix){
				rowLen += wordLength;
			}
		}
		
		if (rowLen > maxRow){
			maxRow = rowLen;
			maxRowIndex = col;
		}
	}
	cout<<maxRow<<" "<<maxRowIndex;

	return 0;
}
