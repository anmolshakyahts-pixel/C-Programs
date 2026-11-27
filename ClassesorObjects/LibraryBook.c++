#include<iostream>
using namespace std;
class LibraryBook{
    private:
    enum Bookstatus {issued,available};
    int bookID;
    string title;
    string author;
    Bookstatus status;
    public:
    LibraryBook() {}
    LibraryBook(int bookID,string title,string author,Bookstatus status){
        this->bookID=bookID;
        this->title=title;
        this->author=author;
        this->status = status;
    }
    friend void input(LibraryBook *book,int n);
friend void issueBook(LibraryBook *book) ;
friend void returnBook(LibraryBook *book); 

};
void input(LibraryBook *p,int n){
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
            p[i].status = LibraryBook::issued;
        } else {
            p[i].status = LibraryBook::available; 
        }
    }

}
void issueBook(LibraryBook *book) {
    if (book->status == LibraryBook::issued) {
        cout << "\nError: The book \"" << book->title << "\" (ID: " << book->bookID << ") is already issued!" << endl;
    } else {
        book->status = LibraryBook::issued; 
        cout << "\nSuccess: The book \"" << book->title << "\" has been successfully issued." << endl;
    }
}

void returnBook(LibraryBook *book) {
    if (book->status == LibraryBook::available) {
        cout << "\nError: The book \"" << book->title << "\" (ID: " << book->bookID << ") is already available in the library!" << endl;
    } else {
        book->status = LibraryBook::available; 
        cout << "\nSuccess: The book \"" << book->title << "\" has been successfully returned." << endl;
    }
}
int main(){
    int n;
    cout<<"Enter the number of book u detal u enter: "<<endl;
    cin>>n;
    LibraryBook p[n];
    input(p,n);
    int q;
    cout<<"Which book u want to take: ";
    cin>>q;
    cout << "\n---  Issue the Book  ---";
    issueBook(&p[q]);
    
    cout << "\n---  Return the Book ---";
    returnBook(&p[q]);
}
