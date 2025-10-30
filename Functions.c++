#include <iostream>

using namespace std;
//Without return type
void myName () {

cout<<"my name is Slim Shady"<<endl;

}

//with return

int myAge () {
int age = 20;

return age;

cout<<"my age is: "<< myAge<<endl;
}

//with parameters

string passName(string name) {
cout<<"my name is: "<<name<<endl;

return name;
}

int area(int a, int b) {
int area = a*b;
cout<<"area is: "<<area<<endl;

return area;

}

int main () {
int age = myAge();

myName();
cout<<"my age is: "<<age<< endl;
myAge();

passName("Slim Shady");

area(4, 5);


return 0;
}


