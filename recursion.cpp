// Recursion: When a function calls itself (Stack Overflow occurs) until a specific condition (base condition) is met.

// Ex: Function without base condition
// #include <iostream>
// using namespace std;
// void f(){
//     cout << 1;
//     f();
// }
// int main() {
//     f();
//     return 0;
// }

// Ex: Function with base condition
// #include <iostream>
// using namespace std;
// int countt = 0;
// void f(){
//     if(countt ==  3){
//         return;
//     }
//     cout << countt << endl;
//     countt++;
//     f();
// }
// int main() {
//     f();
//     return 0;
// }

// Recursion Tree: A tree that shows the function calls and their return values. It helps to visualize how recursion works.

// Q1. Print Name 5 times
#include <iostream>
using namespace std;
void printname(string name){
    for(int i=0; i<5; i++){
        cout << "Hello " << name << endl;
    }  
printname(name);
}
int main(){
    string name;
    cout << "Enter name: ";
    cin >> name; 
}

// Q2. Print Linearly from 1 to n
// #include <iostream>
// using namespace std;
// int printnum(int n){
//     for(int i=0; i<n; i++){
//         cout << i;
//     }
//     printnum(n);
//     return 1;
// }
// int main(){
//     int n;
//     cout << "Enter the number: ";
//     cin >> n;
//     printnum(n);
// }