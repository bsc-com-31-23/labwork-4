#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char data[100];

    // Writing to file
    ofstream outfile;
    outfile.open("afile.txt");

    cout << "Enter your name: ";
    cin.getline(data, 100);
    outfile << data << endl;

    cout << "Enter your age: ";
    cin >> data;
    cin.ignore();
    outfile << data << endl;

    outfile.close();

    // Reading from file
    ifstream infile;
    infile.open("afile.txt");

    cout << "\nReading from file:\n";
    infile >> data;
    cout << data << endl;

    infile >> data;
    cout << data << endl;

    infile.close();

    return 0;
}