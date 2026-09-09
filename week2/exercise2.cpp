#include <iostream>
#include <string>
using namespace std;
 
struct CNode {
    int data;
    CNode* next;
};
 
class CircularLinkedList {
    CNode* head;
public:
    CircularLinkedList() {
        head = NULL;
    }
 
    void insertAtTheEnd(int val) {
        CNode* newNode = new CNode();
        newNode->data = val;
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
        }
        CNode* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
    }
 
    void deleteHead() {
        if (head == NULL) {
            return;
        }
        if (head->next == head) {
            delete head;
            head = NULL;
            return;
        }
        CNode* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        CNode* oldHead = head;
        head = head->next;
        temp->next = head;
        delete oldHead;
    }
 
    bool search(int val) {
        if (head == NULL) {
            return false;
        }
        CNode* temp = head;
        do {
            if (temp->data == val) {
                return true;
            }
            temp = temp->next;
        } while (temp != head);
        return false;
    }
 
    void display() {
        if (head == NULL) {
            cout << "Empty" << endl;
            return;
        }
        CNode* temp = head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
};
 
struct DNode {
    int data;
    DNode* prev;
    DNode* next;
};
 
class DoublyLinkedList {
    DNode* head;
    DNode* tail;
public:
    DoublyLinkedList() {
        head = NULL;
        tail = NULL;
    }
 
    void insertEnd(int val) {
        DNode* newNode = new DNode();
        newNode->data = val;
        newNode->next = NULL;
        newNode->prev = NULL;
        if (head == NULL) {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void insertFront(int val) {
        DNode* newNode = new DNode();
        newNode->data = val;
        newNode->prev = NULL;
        newNode->next = head;
        if(head == NULL){
            head = newNode;
            return;
        }
        head = newNode;
    }

    void deleteLast() {
        if (tail == NULL) {
            return;
        }
        if (head == tail) {
            delete tail;
            head = NULL;
            tail = NULL;
            return;
        }
        DNode* temp = tail;
        tail = tail->prev;
        tail->next = NULL;
        delete temp;
    }
 
    void display() {
        DNode* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
 
struct SongNode {
    string title;
    SongNode* next;
};
 
class MusicPlaylist {
    SongNode* head;
    SongNode* current;
public:
    MusicPlaylist() {
        head = NULL;
        current = NULL;
    }
 
    void addSong(string title) {
        SongNode* newNode = new SongNode();
        newNode->title = title;
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            current = head;
        } else {
            SongNode* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }
 
    void playNext() {
        if (current == NULL) {
            cout << "No songs in playlist" << endl;
            return;
        }
        current = current->next;
        cout << "Now playing: " << current->title << endl;
    }
};
 
struct PageNode {
    string url;
    PageNode* prev;
    PageNode* next;
};
 
class BrowserHistory {
    PageNode* current;
public:
    BrowserHistory(string homepage) {
        PageNode* newNode = new PageNode();
        newNode->url = homepage;
        newNode->prev = NULL;
        newNode->next = NULL;
        current = newNode;
    }
 
    void visit(string url) {
        PageNode* newNode = new PageNode();
        newNode->url = url;
        newNode->prev = current;
        newNode->next = NULL;
        current->next = newNode;
        current = newNode;
    }
 
    void back() {
        if (current->prev != NULL) {
            current = current->prev;
        }
        cout << "Current page: " << current->url << endl;
    }
 
    void forward() {
        if (current->next != NULL) {
            current = current->next;
        }
        cout << "Current page: " << current->url << endl;
    }
};
 
struct CommandNode {
    string command;
    CommandNode* prev;
    CommandNode* next;
};
 
class UndoRedoSystem {
    CommandNode* head;
    CommandNode* current;
 
    void clearForward(CommandNode* start) {
        CommandNode* temp = start;
        while (temp != NULL) {
            CommandNode* next = temp->next;
            delete temp;
            temp = next;
        }
    }
 
public:
    UndoRedoSystem() {
        head = NULL;
        current = NULL;
    }
 
    void doCommand(string command) {
        CommandNode* newNode = new CommandNode();
        newNode->command = command;
        newNode->next = NULL;
        if (current == NULL) {
            if (head != NULL) {
                clearForward(head);
            }
            newNode->prev = NULL;
            head = newNode;
        } else {
            if (current->next != NULL) {
                clearForward(current->next);
                current->next = NULL;
            }
            newNode->prev = current;
            current->next = newNode;
        }
        current = newNode;
    }
 
    void undo() {
        if (current == NULL) {
            cout << "Nothing to undo" << endl;
            return;
        }
        cout << "Undo: " << current->command << endl;
        current = current->prev;
    }
 
    void redo() {
        CommandNode* nextNode;
        if (current == NULL) {
            nextNode = head;
        } else {
            nextNode = current->next;
        }
        if (nextNode == NULL) {
            cout << "Nothing to redo" << endl;
            return;
        }
        current = nextNode;
        cout << "Redo: " << current->command << endl;
    }
};
 
int main() {
    CircularLinkedList clist;
    clist.insertAtTheEnd(10);
    clist.insertAtTheEnd(20);
    clist.insertAtTheEnd(30);
    clist.display();
    clist.deleteHead();
    clist.display();
    cout << clist.search(20) << endl;
 
    DoublyLinkedList dlist;
    dlist.insertEnd(1);
    dlist.insertEnd(2);
    dlist.insertFront(0);
    dlist.display();
    dlist.deleteLast();
    dlist.display();
 
    MusicPlaylist playlist;
    playlist.addSong("Song A");
    playlist.addSong("Song B");
    playlist.addSong("Song C");
    playlist.playNext();
    playlist.playNext();
    playlist.playNext();
    playlist.playNext();
 
    BrowserHistory history("home.com");
    history.visit("page1.com");
    history.visit("page2.com");
    history.back();
    history.back();
    history.forward();
 
    UndoRedoSystem editor;
    editor.doCommand("type A");
    editor.doCommand("type B");
    editor.doCommand("type C");
    editor.undo();
    editor.undo();
    editor.redo();
    editor.doCommand("type D");
    editor.redo();
 
    return 0;
}