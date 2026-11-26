#include<iostream>
using namespace std;

struct Node
{
    int Data;
    Node * next;
};



class Stack{

    Node * top;
    int size;


    public:
    
    Stack():top(NULL),size(0){}

    void push(int value){
        Node * newNode = new Node;
        newNode->Data = value;
        newNode->next = top;
        top = newNode;
        size++;

    }

    int pop(){
        if(size == 0)
        { 
            cout<<"Nothing to pop.";
            return 0;
        }
        int data = top->Data;
        Node * currentTop = top;
        top = top->next;
        delete currentTop;
        size--;
        return data;

    }

    void display(){
        Node * current = top;
        while(current != NULL){
            cout << current->Data <<endl;
            current = current->next;
        }
    }

  
};


int factorial(int value){

    Stack s1;
    int current = value;
    int result = 1;
    for(int i=0; i<value; i++){

        s1.push(current);
        current--;
    }

    for(int i=0; i<value-1; i++){

        int pop1 = s1.pop();
        int pop2 = s1.pop();
        
        result =  pop1 * pop2;
        s1.push(result);
        
    }
    
    return result;

   
}


int main(){

    cout <<factorial(5);
    return 0;
}