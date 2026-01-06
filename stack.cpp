//i am stack - i am a linear data structure - meaning one after another - inorder
#include <iostream>
#include <string>
using namespace std;
class Node{
	//I am a node - dont mess with me you _ hole.
	public://i am shy - but i am public
	int data; // give me numbers or _ i'll _ your _
	Node * prev; //imma _ them at their address
	
	Node(int d){ //imma construct your _
		cout<<"Node constructed with value: "<<data<<"\n";
		data = d;
		prev = NULL;
	}
};
class Stack{ //Stack your _ or imma _ your _
	private:
	Node * top; // imma top your _ with some _
	public:
		Stack(){
			top = NULL; // Imma set your pulse rate to N/A
		}
		bool isEmpty(){
			if(!top){
				cout<<"Stack is empty - Get your _ out of here!.\n";
				return true;
			}
			return false;
		}
		void push(int data){
			Node * newNode = new Node(data);
			if(isEmpty()){
				top = newNode;
				return;
			}
			newNode->prev = top;
			top = newNode;
		
		}
		void pop(){
			if(isEmpty()){
				return;
			}
			Node * temp = top;
			top = top->prev;
			delete temp;
		}
		void peek(){
			if(isEmpty()){
				return;	
			}
			cout<<"Peek-a-Boo: "<<top->data<<endl;
			return;
		}
		~Stack(){
			while(top){
				pop();
			}
		}
	
	
};
int main(){
	Stack s;
	s.peek();
	return 0;
}
