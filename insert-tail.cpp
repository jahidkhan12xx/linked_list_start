#include <bits/stdc++.h>
using namespace std;

class Node{

    public:
        int data;
        Node* next;

        Node(int data) {
            this->data = data;
            this->next = NULL;
        }
};

void inset_at_tail(Node* &head, int v){

    Node* newNode = new Node(v);

    if(head==NULL)
    {
        head = newNode;
        return;
    }

    Node* tmp = head;

    while(tmp->next!=NULL){
        tmp= tmp->next;
    }

    tmp->next = newNode;


}

void print_list(Node* h){
    cout<<"Your Linked List: ";

    Node* tmp = h;

    while (tmp!=NULL)               
    {
        cout<<tmp->data<<" ";
        tmp= tmp->next;
    }
    cout<<endl;
    

}

int main() {

    Node* head = NULL;
    while (true)
    {
        cout<<"*******************"<<endl;
         cout<<"Option 1: Insert at Tail"<<endl;
         cout<<"Option 2: Print Linked List"<<endl;
         cout<<"Option 3: Terminate"<<endl;
         cout<<"*******************"<<endl;

    int op;
    cin>>op;

    if(op==1)
    {
        cout<<"Please enter value: ";
        int v;
        cin>>v;
        inset_at_tail(head,v);
    }

    else if (op==2)
    {
        print_list(head);
    }

    else if (op==3)
    {
        break;
    }

    else{
        cout<<"Invalid Option"<<endl;
        break;
    }
}


    return 0;
}