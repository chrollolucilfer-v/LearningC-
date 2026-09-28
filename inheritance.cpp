#include <bits/stdc++.h>
using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);


class Animal{

    public:
    void sound(){
        cout << "Barks" << endl;
    }
};

class Dog: public Animal{
    public:
    void bark(){

        cout<< "DOg is barking" << endl;
    }
};

int main()
{
    Dog d;
    d.bark();
    d.sound();


    return 0;
}