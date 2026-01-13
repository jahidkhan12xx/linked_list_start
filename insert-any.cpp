#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int val;
        Node* next;

        Node(int val) {
            this->val = val;
            this->next = NULL;
        }
};

void insert_at_tail(Node* &head, int val) {
    Node* newNode = new Node(val);

    if(head==NULL){
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next!=NULL)
    {
        temp=temp->next;
    }

    temp->next=newNode;
    
}

void print_linked_list(Node* head){
    Node* temp = head;

    while (temp!=NULL)
    {
        cout<<temp->val<<" ";
        temp=temp->next;

    }
    cout<<endl;
    
}
void insert_at_head(Node* &head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void insert_in_any_position(Node* &head, int pos, int val) {

    if(pos == 0){
        insert_at_head(head, val);
        return;
    }

    Node* temp = head;

    for(int i = 1; i < pos; i++){
        if(temp == NULL){
            cout << "Invalid position\n";
            return;
        }
        temp = temp->next;
    }

    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;
}

void delete_at_any_position(Node* &head, int pos) {

    if(pos==0){
        Node* deleteNode = head;
        head = head->next;
        delete deleteNode;
        return;
    }

    Node* temp = head;

    for (int i = 1; i <= pos-1; i++)
    {
        temp = temp->next;
    }

    Node* deleteNode = temp->next;
    temp->next = deleteNode->next;

    delete deleteNode;
}




int main() {

    Node* head=NULL;
    while (true)
    {
        cout<<"1: Insert at Tail"<<endl;
        cout<<"2: Print Linked List"<<endl;
        cout<<"3: Insert at any position"<<endl;
        cout<<"4: Insert at head"<<endl;
        cout<<"5: Delete at any position"<<endl;
        cout<<"6: Terminate"<<endl;
        cout<<"********************"<<endl;

        int op;
        cin>>op;

        if(op==1){
            cout<<"Please enter value: ";
            int v;
            cin>>v;
            insert_at_tail(head,v);

        }
        else if (op==2)
        {
            print_linked_list(head);
        }
        else if (op==3)
        {
            int pos,v;
            cout<<"Postion: ";
            cin>>pos;
            cout<<"Value: ";
            cin>>v;
            insert_in_any_position(head,pos,v);
            
        }
        else if (op==4)
        {
            cout<<"Please enter value: ";
            int v;
            cin>>v;
            insert_at_head(head,v);
        }
        else if(op==5){
            int pos;
            cout<<"Position: ";
            cin>>pos;
            delete_at_any_position(head,pos);
        }
        else if (op==6)
        {
            cout<<"Terminating..............";
            break;
        }
        
        
        
    }
    

    

    return 0;
}