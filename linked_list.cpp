#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
};

int main(){
	Node* head = new Node();
	head->data = 50;
	
	int i = 0;
	int num;
	Node* current = head;
	while (i < 3){
		cin>>num;
		
		Node* new_node = new Node();
		new_node->data = num;
		current->next = new_node;
		current = current->next;
		i++;
	}
	
	current = head;
	while (current->next != NULL){
		cout<<current->data<<" ";
		current = current->next;
	}
	

	return 0;
}
