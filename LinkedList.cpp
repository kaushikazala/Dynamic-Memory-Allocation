#include<iostream>
using namespace std;

class Node {
    public :
    int data;
    Node* next ;
    
    Node(int value){
        data = value ;
        next = NULL;
    }
};

class LinkedList{ 
    private :
    Node* head;
     
    public :
    LinkedList(){
        head = NULL;
        }
        
        void insert(int data){
            Node* newNode = new Node(data);
            newNode->next = head ;
            head = newNode ;
            
            cout << data << "inserted successfully" << endl;
        }
        
        void Display(){
            if(head == NULL){
                cout << "list is empty"<<endl;
                return;
            }
            Node* temp = head;
            
            while(temp!= NULL){
                cout << temp->data << "->";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        } 
        
       void Delete(int key){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }

    if(head->data == key){
        Node* temp = head;
        head = head->next;
        delete temp;

        cout << "Node deleted successfully" << endl;
        return;
    }

    Node* current = head;

    while(current->next != NULL &&
          current->next->data != key){
        current = current->next;
    }

    if(current->next == NULL){
        cout << "Node not found" << endl;
        return;
    }

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;

    cout << "Node deleted successfully" << endl;
}
};

int main(){
    LinkedList list;
    
    list.insert(10);
    list.insert(20);
    list.insert(30);
    
   list.Display();

    list.Delete(20);

    list.Display();

    return 0;
}

