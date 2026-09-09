#include <iostream>
#include <string>
using namespace std;
struct Node_student{
    int id;
    string name;
    string major;
    Node_student *next;
};
Node_student *head = nullptr;
void insertAtTheFront(int id, string name, string major){
    Node_student *newStudentNode = new Node_student();
    newStudentNode->id= id;
    newStudentNode->name= name;
    newStudentNode->major= major;
    if(head == nullptr){
        head = newStudentNode;
        return;
    }
    newStudentNode->next = head;
    head = newStudentNode;
}
void insertAtTheEnd(int id, string name, string major){
    Node_student *newStudentNode = new Node_student();
    newStudentNode->id= id;
    newStudentNode->name= name;
    newStudentNode->major= major;
    newStudentNode->next = nullptr;
    if(head == nullptr){
        head = newStudentNode;
        return;
    }
    Node_student *temp = head;
    while(temp->next != nullptr){
        temp= temp->next;
    }
    temp->next = newStudentNode;
}
void insertSomewhere(int targetID, int id, string name, string major){
    Node_student *newStudentNode = new Node_student();
    newStudentNode->id= id;
    newStudentNode->name= name;
    newStudentNode->major= major;
    if(head == nullptr){
        head = newStudentNode;
        return; 
    }
    Node_student *temp = head;
    while(temp->id != targetID){
        temp = temp->next;
    }
    newStudentNode->next = temp->next;
    temp->next = newStudentNode;
}
void deleteSpecificValue(int targetID){
    if(head == nullptr){
        return;
    }
    if(head->id == targetID){
        Node_student *temp = head;
        head = head-> next;
        delete temp;
    }
    Node_student *current = head;
    while(current->next != nullptr && current->next->id != targetID){
        current= current->next;
    }
    if(current->next != nullptr){
        Node_student *temp = current->next;
        current->next = current->next->next;
        delete temp;
    }
}
void deleteAtTheEnd(){
    Node_student *temp = head;
    if(head == nullptr){
        return;
    }
    if(head->next == nullptr){
        delete head;
        head = nullptr;
        return;
    }
    while(temp->next->next != nullptr){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
}
void clearList(){
    Node_student *current = head;
    Node_student *nextNode = nullptr;
    while (current != nullptr) {
        nextNode = current->next; 
        delete current;           
        current = nextNode;       
    }
    head = nullptr;
}
void printStudents(){
    Node_student *temp = head;
    if(head = nullptr){
        delete head;
    }
    while(temp != nullptr){
        cout << "(" << temp->id << ":" << temp->name << ":" << temp->major << ")" << "->";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}
int main(){
    insertAtTheFront(120048, "Nuth", "Software engineering");
    insertAtTheFront(120049, "Heang", "DataScience");
    insertAtTheEnd(120050, "Pheng", "DataScience");
    insertAtTheEnd(120051, "Youhong", "CyberSecurity");
    insertAtTheFront(120047, "Dara", "Software Engineering");
    insertSomewhere(120050, 120055, "Bunheng", "DataScience");
    insertSomewhere(120049, 120056, "Lino", "CyberSecurity");
    deleteSpecificValue(120048);


    printStudents();
    return 0;
}