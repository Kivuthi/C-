#include<iostream>

using namespace std;

int main() {
int a = 5;
int b = 10;
int day;
int *ptr = &a;

cout<<"Address of a is:"<<ptr<<endl;

cout << (a < b) << endl;
cout << (a > 0 && b > 0) << endl;


if (a < 5) {
cout<< "A is greater than 5" <<endl;
} else {
cout << "Less than five" <<endl;
}

cout<<"enter a number between(1-3));";
cin>>day;

switch(day) {

case 1: //if day == 1:
  cout<< "Monday" << endl;
  break;

case 2: //if day == 2
  cout<<"tuesday" << endl;
  break;

case 3: //if day == 3
  cout << "Wednesday" << endl;
  break;

default:
 cout<< "Invalid input" <<endl;

}
cout<< "a is:" <<endl;
while (a <=10) {
cout<< a <<endl;
a++ ;
}
return 0;
}
