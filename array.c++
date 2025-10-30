#include <iostream>

using namespace std;

int main () {

int i;
int numbers[4] = {30, 40, 34, 45};

cout << "Value of first element is: "<< numbers [0]<<endl;
cout << "Address of first element is: " << &numbers [0] <<endl;


cout<<"Value of 2nd element is: "<< *(numbers+1)<<endl;
cout<< "Address of 2nd element is: "<<&numbers[1]<<endl;

int *p = numbers;


for (i=0; i<=4; i++) {

cout<<"Elements: "<< *(p+i)<<endl;

}

}
