#include<iostream>
using namespace std;

enum Bookstatus {issued,available};
struct Library
{
    int book_id;
    char title[50];
    Bookstatus status;
};
void input(Library *p,int n){
    for(int i =0;i<n;i++){
        cout<<"Enter Book id: "<< endl;
        cin>>p[i].book_id;
        cout<<"Enter the title: "<<endl;
        cin>>p[i].title;
        cout<<"Status(0 = Issued,1 = Available): "<<endl;
        int choice;
        cin>>choice;
        if (choice == 0) {
            p[i].status = issued;
        } else {
            p[i].status = available; 
        }
    }
}
void issueBook(Library *book) {
    if (book->status == issued) {
        cout << "\nError: The book \"" << book->title << "\" (ID: " << book->book_id << ") is already issued!" << endl;
    } else {
        book->status = issued; 
        cout << "\nSuccess: The book \"" << book->title << "\" has been successfully issued." << endl;
    }
}
void returnBook(Library *book) {
    if (book->status == available) {
        cout << "\nError: The book \"" << book->title << "\" (ID: " << book->book_id << ") is already available in the library!" << endl;
    } else {
        book->status = available; 
        cout << "\nSuccess: The book \"" << book->title << "\" has been successfully returned." << endl;
    }
}
int main(){
    int n;
    cout<<"Enter the number of book u detal u enter: "<<endl;
    cin>>n;
    Library p[n];
    input(p,n);
    int q;
    cout<<"Which book u want to take: ";
    cin>>q;
    cout << "\n---  Issue the Book  ---";
    issueBook(&p[q]);
    
    cout << "\n---  Return the Book ---";
    returnBook(&p[q]);
}

