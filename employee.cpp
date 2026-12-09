Skip to content
sojwal18
Sojwal.08
Repository navigation
Code
Issues
Pull requests
Agents
Actions
Projects
Security and quality
Insights
Commit 8fdc855
sojwal18
sojwal18
authored
on Oct 30
Verified
Create Book
Implemented a Book class with a constructor, copy constructor, and display method to show book details.
main
1 parent 
21f6d7b
 commit 
8fdc855
1 file changed

+50
Lines changed: 50 additions & 0 deletions
Search within code
 
‎Book‎
Original file line number	Diff line number	Diff line change
@@ -0,0 +1,50 @@
#include <iostream>
#include <string>
using namespace std;
class Book {
private:
    string title;
    string author;
    float price;
public:
    Book(string bTitle, string bAuthor, float bPrice) {
        title = bTitle;
        author = bAuthor;
        price = bPrice;
       
    }
    Book(const Book &obj) {
        title = obj.title;
        author = obj.author;
        price = obj.price;
        
    }
    ~Book() {
    
    }
    void display() {
        cout << "Title: " << title << " | Author: " << author << " | Price: $" << price << endl;
    }
};
int main() {
    
    Book b1("The Great Gatsby", "F. Scott Fitzgerald", 10.99f);
    b1.display();
   
    Book b2 = b1; 
    b2.display();
   
    
    return 0;
}
}
0 commit comments
Comments
0
 (0)
Comment
You're not receiving notifications from this thread.

