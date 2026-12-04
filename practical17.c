//Book Record System
#include <stdio.h>
struct Book {
    int id;
    char title[50];
    float price;
};
struct Book readInput();
void printBook(struct Book b);
struct Book readInput(){
    struct Book b;
     scanf("%d %49s %f", &b.id, b.title, &b.price);

    return b;
}

void printBook(struct Book b){
    printf("%d %s %.2f", b.id, b.title, b.price);
}
int main() {
    
    struct Book myBook;
    myBook = readInput();
    printBook(myBook);

    return 0;
}
