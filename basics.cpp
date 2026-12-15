#include <iostream>
using namespace std;
int main(){
    // comment

    //input output
    int x;
    cin >> x;
    cout << "Value of x is: " << x;

    // Datatypes => int, long, long long, float, double, char, string and getlin

    // if-else
    int age;
    cout << "Enter your age: ";
    cin >> age;
    if(age<18){
        cout << "Young";
    }else{
        cout << "Adult";
    }

    // School Grading System
    int marks;
    cout << "Enter your Marks: ";
    cin >> marks;
    if (marks < 25){
        cout << "F";
    }
    else if(marks<=44){
        cout << "E";
    }
    else if(marks<=49){
        cout << "D";
    }
    else if(marks<=59){
        cout << "C";
    }
    else if(marks<=79){
        cout << "B";
    }
    else if(marks<=100){
        cout << "A";
    }


    // Nested if-else => Age Test
    int Age;
    cout << "Please Enter your age: ";
    cin >> Age;
    if (Age<18){
        cout << "Not eligible for job";
    }
    else if(age<=57){
        cout << "eligible for job";
        if(age >= 55){
            cout << ", but retirment soon";
        }
    }
    else{
        cout << "retirement time";
    }

    // Switch Case
    int day;
    cin >> day;
    switch (day){
        case 1:
           cout << "Mon";
           break;
        case 2:
           cout << "Tue";
           break;
        case 3:
           cout << "Wed";
           break;
        case 4:
           cout << "Thurs";
           break;
        case 5:
           cout << "Fri";
           break;
        case 6:
           cout << "Sat";
           break;
        case 7:
           cout << "Sun";
           break;
        default:
            cout << "INVALID";
    }

    // Arrays => stores similar data tyes, they are stored in consecutive memory locations
    int arr[5];
    cin >> arr[0] >> arr[1] >> arr[2] >> arr[3] >> arr[4];

    // 2D Array -> used in graph and matrix problems
    int arr1[3][5]; //first box is row and second box is column //00, 01, 02, ..
    arr1[1][3] = 56;
    cout << arr1[1][3];
    return 0;  

    // String => stores a sequence of characters
    string name = "Shreya";
    int length = name.size();
    cout << name[length - 1];

    // For loop => used when we know the number of iterations
    int i; 
    for(i=0; i<5; i++){
        cout << i << endl;  
    }
    cout << "Value of i is: " << i; // i is accessible outside the loop as scope of i is main function

    // While loop => used when we don't know the number of iterations
    // Check Print Increment
    int j = 0;
    while(j<5){
        cout << j << endl;
        j++;
    }

    // Do-While loop => used when we want to execute the loop at least once
    int k = 0;
    do{
        cout << k << endl;
        k++;
    }while(k<5); 
}

// Functions are set of code which performs something for you
// Functions are used to modularise code
// Functions are used to increase readability of code
// Functions are used to use same code multiple times
// Types of Functions => 1.Void 2.Return 3.Parameterized 4.Recursive

// Take 2 numbers and print its sum
int add(int n1, int n2){
    cout << n1 + n2;
    return 0; // Make sure to return something if the function is not void
}
int main(){
    int n1, n2;
    cout << "Enter 2 nums: ";
    cin >> n1 >> n2;
    add(n1, n2);
    return 0;
}

// Pass by Value => A copy of the actual parameter is passed to the function
void doSomething(int num){
    cout << num << endl;
    num += 5;
    cout << num << endl;
    num += 5;
    cout << num << endl;
}
int main(){
    int num = 10;
    doSomething(num);
    cout << num << endl; // Value of num will not change as we are passing a copy of the actual parameter
    return 0;
}

// Pass by Reference => A reference of the actual parameter is passed to the function 
// => i want to make changes to my original variable, so i will pass the reference of the original variable to the function
// & => get the address of the original variable
void doSomething(string &s){ // & is used to pass the reference of the actual parameter (address of the actual parameter is passed to the function)
    s[0] = "K";
    cout << s << endl;
}
int main(){
    string s = "Shreya";
    doSomething(s);
    cout << s << endl; // Value of s will change as we are passing the reference of the actual parameter
    return 0;
}

// Arrays always goes with references
void doSomething(int arr[], int n){
    arr[0] = 100;
    cout << "Value inside function: " << arr[0] << endl;
}
int main(){
    int n = 5;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    doSomething(arr, n);
    cout << "Value outside function: " << arr[0] << endl;
    return 0;
}