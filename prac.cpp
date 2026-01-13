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

        int size(){
            Node* temp = head;

            int count =0;
            while (temp!=NULL)
            {
                count++;
                temp=temp->next;
            }
            return count;           
        }

        void printList(){
            Node* temp = head;

            if(temp==NULL){
                cout<<"Empty";
                return;
            }

            while (temp!=NULL)
            {
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            
        }

        void insertAtHead(int val){
            Node* newNode = new Node(val);
            newNode->next = head;
            head = newNode;
        }

        void insertAtTail(int val){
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
            temp->next = newNode;
        }

        void insertAtPosition(int pos, int val){
            Node* newNode = new Node(val);

            if (pos < 0 || pos > size()) {
            cout << "Invalid position\n";
            return;
                    }
            else if(head==NULL){
                head = newNode;
                return;
            }
            else if(pos==0){
                insertAtHead(val);
                return;
            }

            Node* tmp = head;

            for (int i = 1; i < pos; i++)
            {
                tmp= tmp->next;
            }

            newNode->next = tmp->next;
            tmp->next = newNode;
            
            
        }

        void deleteAtHead(){
            if(head==NULL){
                cout<<"List is Empty";
                return;
            }

            Node* deleteNode = head;
            head = head->next;
            delete deleteNode;
        }

        void deleteAtTail(){
            Node* tmp = head;
            if(head==NULL){
                cout<<"List is empty";
                return;
            }
            if(head->next == NULL){
                delete head;
                head = NULL;
                return;
            }

            while (tmp->next->next!=NULL)
            {
                tmp=tmp->next;
            }

            delete tmp->next;
            tmp->next = NULL;
                       
        }

        void deleteAtPosition(int pos){
             Node* tmp = head;
                  int sz = size();
        if (pos < 0 || pos >= sz) {
            cout << "Invalid position\n";
            return;
        }
            if(head==NULL){
                cout<<"List is empty";
                return;
            }
            if(pos==0){
                deleteAtHead();
                return;
            }

           for (int i = 1; i < pos; i++)
           {
            tmp= tmp->next;
           }
           Node* deleteNode = tmp->next;
           tmp->next = deleteNode->next;
           delete deleteNode;
            
        }

        void dupicateCheck(){
            Node* tmp = head;
            bool freq[101] = {false};

            while(tmp){
                if(freq[tmp->val]){
                    cout<<"YES";
                    return;
                }

                freq[tmp->val] = true;
                tmp = tmp->next;
            }

            cout<<"NO";


        }

        Node* showMiddle(){
            Node* slow = head;
            Node* fast = head;

            while (fast!=NULL && fast->next!=NULL)
            {
                slow=slow->next;
                fast = fast->next->next;
            }

            return slow;
            
        }

        Node* reverseList(){
            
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

            return prev;

            
        }



        
};


int main() {

    LinkedList list;
    

    cout<<"Enter elements (enter -1 to stop): ";

    while (true)
    {
        int n;
        cin>>n;
        if(n==-1) break;
        list.insertAtTail(n);
    }


    Node* mid = list.showMiddle();
if(mid)
    cout << "Middle element: " << mid->val << endl;
else
    cout << "List is empty" << endl;

    Node* rev = list.reverseList();

    while (rev!=NULL)
    {
        cout<<rev->val<<" ";
        rev = rev->next;
    };
    


    while (true)
    {
        cout<<"***********************"<<endl;
        cout<<"1: Print Size"<<endl;
        cout<<"2: Display List"<<endl; 
        cout<<"3: Insert element at Head"<<endl; 
        cout<<"4: Insert element at Tail"<<endl; 
        cout<<"5: Insert element at Position"<<endl; 
        cout<<"6: Deletion at Head"<<endl; 
        cout<<"7: Deletion at Tail"<<endl; 
        cout<<"8: Deletion at Position"<<endl; 
        cout<<"9: Is there any duplicate"<<endl; 
        cout<<"10: Terminate"<<endl;
        
        int op;
        cin>>op;
        if(op==1){
            cout<<"Length: "<<list.size()<<" "<<endl;
        }
        else if(op==2){
            list.printList();
            cout<<endl;
        }
        else if(op==3){
            int val;
            cout<<"Enter value: ";
            cin>>val;
            list.insertAtHead(val);
        }
        else if(op==4){
            int val;
            cin>>val;
            cout<<"Enter value: ";
            list.insertAtTail(val);
        }
        else if(op==5){
            int pos,val;
            cout<<"Postion is: ";
            cin>>pos;
            cout<<"Value is: ";
            cin>>val;
            list.insertAtPosition(pos,val);
        }
        else if(op==6){
            list.deleteAtHead();
        }
        else if(op==7){
            list.deleteAtTail();
        }
        else if(op==8){
            int pos;
            cout<<"Position is: ";
            cin>>pos;
            list.deleteAtPosition(pos);
        }
        else if(op==9){
            list.dupicateCheck();
        }
        else if(op==10){
            break;
        }
    }
    

    return 0;
}