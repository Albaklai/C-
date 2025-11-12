#include<iostream>
using namespace std;
class Node {
    public:
    int data;
    Node* next;
}; 
class Stack {
    private:
    Node* top;
    public:
    Stack(){
        top = NULL;
    }
    void push(int value){
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }
    void pop(){
        if(top==NULL){
            cout<<"Stack Underflow\n";
            return;
        }
        Node* temp= top;
        top= top->next;
        delete temp;
    }
    int peek(){
        if(top==NULL){
            cout<<"Stack is empty\n";
            return -1;

        }
        return top->data;
    }
    void display(){
        Node* temp = top;
        while(temp != NULL){
            cout<<temp->data<< "-> ";
            temp= temp->next;

        }
        cout<<"NULL\n";
    }
    bool isEmpty(){
        return top==NULL;
    }

};
int main(){
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    
    s.display();
    s.pop();
    s.display();
    cout<<"Top element:"<< s.peek()<<endl;
    return 0;
}