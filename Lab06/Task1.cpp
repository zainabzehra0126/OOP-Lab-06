#include <iostream>
using namespace std;

class Book {
	public:
	string Title;
	string Author;
	string Publisher;
	
	Book(){
		Title = " ";
		Author = " ";
		Publisher = " ";
		cout << "Hey! Non-parameterized constructor exist" << endl;
		}
		
		Book(string title, string author, string publisher): Title(title), Author(author), Publisher(publisher){
		cout << "Hey! Parameterized constructor exist" << endl;
		}
		
		void display(){
			cout << "Book Detail"<< endl;
			cout << "Title: " << Title << endl;
			cout << "Author: " << Author << endl;
			cout << "Publisher: " << Publisher << endl;
		}	
};

class FictionBook: public Book{
	private:
		string Genre;
		string Protagonist;
		
	public:
		FictionBook(){
			Genre = " ";
			Protagonist = " ";
		}
		
		FictionBook(string title, string author, string publisher, string genre, string protagonist): Book(title, author, publisher){
	        Genre = genre;
    	    Protagonist = protagonist;
    	}
		
		void display(){
			cout << "Fictional Book Detail"<< endl;
			cout << "Title: " << Title << endl;
			cout << "Author: " << Author << endl;
			cout << "Publisher: " << Publisher << endl;
			cout << "Genre: " << Genre << endl;
			cout << "Protagonist: " << Protagonist << endl;
		}	
};

int main(){
	Book book1("Harry Potter", "Zainab", "Zehra");
	Book book2;
	FictionBook Fiction_book1("Naruto", "Zainab", "Zehra", "Comedy", "Naruto");
	book1.display();
	book2.display();
	Fiction_book1.display();
}
