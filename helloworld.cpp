#include <iostream>
using namespace std;
int main()
{
    std::cout << "Hello World" << std::endl;
    

    int age;
    cout << "What is your age" << endl;
    cin >> age;
    cout <<"You are old enough to finish this " << age << endl;


    float gpa;
    cout << "What is your gpa?" << endl;
    cin >> gpa ;
    cout <<"WOW!" << endl;

    
    char letter;
    cout << "What is the first letter of your last name? " << endl;
    cin >> letter ;
    cout <<"Nice!!" << endl;

    string sport;
    cout << "What sports do you play?" << endl;
    cin >> sport ;
    cout <<"Same! " << endl;


    bool birthday;
    cout << "Is my birthday October 12, 2009 type 1 for true and 0 for false" << endl;
    cin >> birthday ;
    cout << "Your correct" << endl;
}
