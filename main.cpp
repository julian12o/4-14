#include <iostream>
using namespace std;

void change(int* x){
    cout << "Mem of x= " << endl; 
    cout<< &x<< endl;
   *x = 50;

}
int main() {

    int num = 10;

    cout << "Mem of num = " << endl;
    cout<< &num << endl;
    change(&num);
    cout << "Num = " << endl;
    cout << num << endl;
    
    return 0; 
}
