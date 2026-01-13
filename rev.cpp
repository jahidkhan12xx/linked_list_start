#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int val;
        Node* next;

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class LinkedList{

    private:
        Node* head;

    public:
        LinkedList(){
            head = NULL;
        }

        void insertAtTail(int val){
            Node* newNode = new Node(val);
            if(head==NULL){
                head = newNode;
                return;
            }

            Node* tmp = head;
            while(tmp->next!=NULL){
                tmp=tmp->next;
            }
            tmp->next = newNode;

        }

        void printList(){
            Node* tmp = head;
            while (tmp!=NULL)
            {
                cout<<tmp->val<<" ";
                tmp=tmp->next;
            }
            
        }

        void reverse(){
            Node* prev = NULL;
            Node* curr = head;
            Node* next = NULL;

            while (curr!=NULL)
            {
                next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            head = prev;
            
        }

        void sort(){
            

            for (Node* i = head; i!=NULL; i=i->next)
            {
                for (Node* j = i->next; j!=NULL; j=j->next)
                {
                    if(i->val>j->val){
                        swap(i->val,j->val);
                    }
                }
                
            }
            
        }
        void middleElement(){
            Node* slow = head;
            Node* fast = head;

            while(fast!=NULL && fast->next!=NULL){
                slow = slow->next;
                fast = fast->next->next;
            }
            if(slow)
                cout<<"Middle element: "<<slow->val<<endl;
            else
                cout<<"List is empty"<<endl;

        }

        void max (){
            if(head==NULL){
                cout<<"List is empty"<<endl;
                return;
            }
            int maximum = head->val;
            for (Node* tmp = head; tmp!=NULL; tmp=tmp->next)
            {
                if(tmp->val>maximum){
                    maximum = tmp->val;
                }
            }
            cout<<"Maximum element: "<<maximum<<endl;
        }
};

int main() {

    LinkedList list;

    while (true)
    {
        int n;
        cin>>n;
        if(n==-1) break;
        list.insertAtTail(n);
    }

    // list.reverse();

    // list.printList();
    // list.sort();
    // cout<<endl;
    list.printList();
    cout<<endl;
    list.middleElement();
    

    return 0;
}