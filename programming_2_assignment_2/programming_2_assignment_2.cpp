// programming_2_assignment_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool status;
public:
    Book(int i, string t, string a, bool s = true) {
        id = i;
        title = t;
        author = a;
        status = s;
    }
    ~Book() {}
    void borrowBook() {
        status = false;
        cout << "You just checked out " << title << endl;
    }
    void returnBook() {
        status = true;
        cout << "You just returned " << title << endl;
    }
    void displayBookInfo() {
        cout << "The book " << title << " with id " << id << "." << endl;
        string result = (status) ? "available to borrow." : " checked out. Try again later!";
        cout << "The Author of this book is " << author << "and it is currently " << result << endl;
    }


};

class HotelRoom {
private:
    int number;
    string type;
    int price_per_night;
    bool status;
public:
    HotelRoom(int n, string t, int p, bool s=true) {
        number = n;
        type = t;
        price_per_night = p;
        status = s;
    }
    ~HotelRoom(){

    }
    void reserveRoom() {
        status = false;
        cout << "You just reserved a room " << number << endl;
    }
    void cancelReservation() {
        status = true;
        cout << "You just canceled your reservation for room " << number << endl;
    }
    void displayRoomDetails() {
        cout << "The room number is " << number << " and the type of room is " << type << endl;
        string result = (status) ? " available to reserve." : " not available to reserve. Try again later!!";
        cout << "This room costs $" << price_per_night << " per night. It is currently " << result << endl;
    }
};

class Product {
private:
    int id;
    string name;
    double price;
    int quantity;
public:
    Product(int i, string n, double p, int q) {
        id = i;
        name = n;
        price = p;
        quantity = q;
    }
    ~Product(){}
    void sellProduct(int i) {
        quantity -= i;
        cout << "Sold " << i << " " << name << " " << quantity << " left in stock." << endl;
    }
    void restockProduct(int i) {
        quantity += i;
        cout << "Restocked " << i << " " << name << "'s " << "now there is currently " << quantity << " in stock." << endl;
    }
    void displayProductInfo() {
        cout << "We Currently have " << quantity << " " << name << "'s in stock. At a price of " << price << endl;
    }

};

int main()
{
    Book b1(1, "Horton Hears a Who", "Dr.Suess");
    Book b2(2, "Cat in the Hat", "Dr Suess", false);

    b1.borrowBook();
    b2.returnBook();
    b1.displayBookInfo();
    b2.displayBookInfo();

    HotelRoom r1(122, "two queen beds", 60,false);
    r1.reserveRoom();
    r1.displayRoomDetails();

    HotelRoom r2(123, "0ne king bed", 50);
    r2.cancelReservation();
    r2.displayRoomDetails();

    HotelRoom r3(124, "two queen bed and one king bed", 80);
    r3.displayRoomDetails();

    Product p1(1, "Apple", 2.45, 20);
    p1.sellProduct(3);
    p1.displayProductInfo();
    Product p2(2, "Pear", 1.25, 30);
    p2.restockProduct(10);
    p2.displayProductInfo();
    Product p3(3, "Orange", 1.12, 40);
    p3.displayProductInfo();

    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
