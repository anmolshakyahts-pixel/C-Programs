#include<iostream>
using namespace std;
class Library{
     private:
    enum Bookstatus {issued,available};
    int bookID;
    string title;
    string author;
    Bookstatus status;
    static int totalBooks;
    public:
    Library() {}
    Library(int bookID,string title,string author,Bookstatus status){
        this->bookID=bookID;
        this->title=title;
        this->author=author;
        this->status = status;
    }
    static void display (){
        cout<<"Total Book: "<<totalBooks<<endl;
    }
    friend void input(Library *book,int n);
friend void issueBook(Library *book) ;
friend void returnBook(Library *book); 

};
int Library::totalBooks =0;
void input(Library *p,int n){
    for(int i =0;i<n;i++){
        cout<<"Book ID: ";
        cin>>p[i].bookID;
        cout<<"Title: ";
        cin>>p[i].title;
        cout<<"author: ";
        cin>>p[i].author;
       cout<<"Status(0 = Issued,1 = Available): "<<endl;
        int choice;
        cin>>choice;
        if (choice == 0) {
            p[i].status = Library::issued;
        } else {
            p[i].status = Library::available; 
        }
        Library::totalBooks++;
    }

}
void issueBook(Library *book) {
    
    if (book->status == Library::issued) {
        cout << "\nError: The book \"" << book->title << "\" (ID: " << book->bookID << ") is already issued!" << endl;
        
    } else {
        book->status = Library::issued; 
        cout << "\nSuccess: The book \"" << book->title << "\" has been successfully issued." << endl;
        Library::totalBooks--;
    }
}

void returnBook(Library *book) {
    if (book->status == Library::available) {
        cout << "\nError: The book \"" << book->title << "\" (ID: " << book->bookID << ") is already available in the library!" << endl;
      
    } else {
        book->status = Library::available; 
        cout << "\nSuccess: The book \"" << book->title << "\" has been successfully returned." << endl;
        Library::totalBooks++;
    }
}
 

int main(){
    int n;
    cout<<"Enter the number of book u detal u enter: "<<endl;
    cin>>n;
    Library p[n];
     
    Library::display();
    input(p,n);
    int q;
    cout<<"Which book u want to take: ";
    cin>>q;
    cout << "\n---  Issue the Book  ---";
    issueBook(&p[q]);
    Library::display();
    cout << "\n---  Return the Book ---";
    returnBook(&p[q]);
    Library::display();
}
