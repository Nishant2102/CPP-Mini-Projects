#include <iostream>
#include "Booking.h"
using namespace std;

istream& operator>>(istream &in, Booking &obj) {
    cout << "Please enter source, destination and distance (in Km roundoff): ";
    char src[50], dest[50];
    int dist;
    in >> src >> dest >> dist;
    obj.setsource(src);
    obj.setdestination(dest);
    obj.setdistance(dist);
    return in;
}

ostream& operator<<(ostream &out, const Booking &obj) {
    out << "Your journey from " << obj.getsource() 
        << " to " << obj.getdestination() 
        << " of distance " << obj.getdistance() << " km"
        << " would cost you Rs. " << obj.getfare() << ".\n"
        << "Thank You for using our platform." << endl;
    return out;
}

int main() {
    int choice, passengers = 1;
    bool premium;
    Booking book;
    
    cin >> book;

    cout << "\nEnter Vehicle You want to choose:\n"
         << "1. Car (30/Km)\n2. SUV (45/Km)\n3. Luxury Car (60/Km)\n4. Flight (75/Km)\nChoice: ";
    cin >> choice;

    cout << "Enter number of passengers: ";
    cin >> passengers;

    cout << "Do you want to Travel with premium (charges apply): 0(No) or 1(Yes): ";
    cin >> premium;

    // Calculate fare based on user parameters and save it into the object
    double calculatedFare = 0;
    
    // if (premium) {
    //     calculatedFare = book.calculateFare(premium);
    // } else {
    //     calculatedFare = book.calculateFare(premium);
    // }

    // calculatedFare = book.calculateFare();

    // calculatedFare = book.calculateFare(choice);

    calculatedFare = book.calculateFare(choice, passengers);

    

    // Set final calculated fare into the booking object
    book.setfare(calculatedFare);


    cout << "\n----------------------------------------\n";
    cout << book;

    return 0;
}