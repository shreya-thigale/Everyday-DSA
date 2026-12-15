// patterns are not asked in Interviews

// Patterns => Nested Loops
// Outer loop = rows
// Inner loop = columns

// 4 Steps to solve any Pattern Problem
// 1. For Outer loop, count the number of rows
// 2. For Inner loop, focus on the columns and connect them somehow to the rows
// 3. Print them (*) inside the inner for loop
// 4. Observe symmetry [optional]

// Q1.
// * * * *
// * * * *
// * * * *
// * * * *

// => Ans:
// for(i=0; i<4; i++){
//  for(j=0; j<4; j++){
//     cout << "* ";
//    }
// cout << endl;
// }

// Q2.
// *
// * *
// * * *
// * * * * 
// * * * * *

// => Ans:
// for(i=0; i<5; i++){
//    for(j=0; j<=i; j++){
//        cout << "* "
//     }
//  }

// Q3.
// 1
// 1 2 
// 1 2 3
// 1 2 3 4
// 1 2 3 4 5

// => Ans:
// for(i=0; i<5; i++){
//    for(j=0; j<=i; j++){
//        cout << j << " ";
//      }
//  }

// Q4.
// 1
// 2 2 
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5

// => Ans:
// for(i=0; i<5; i++){
//    for(j=0; j<=i; j++){
//        cout << i << " ";
//      }
//  }

// Q5.
// * * * * *
// * * * *
// * * *
// * *
// *

// => Ans:
// for(i=0; i<5; i++){
//    for(j=0; j<5-i+1; j++){
//        cout << "* ";
//      }
//  }

// Q6.
// 1 2 3 4 5
// 1 2 3 4
// 1 2 3 
// 1 2
// 1

// => Ans:
// for(i=0; i<5; i++){
//    for(j=0; j<5-i+1; j++){
//        cout << j << " ";
//      }
//  }

// Q7.
//      *
//     ***
//    *****
//   *******
//  *********

// space stars space
// [4, 1, 4]
// [3, 3, 3]
// [2, 5, 2]
// [1, 7, 1]
// [0, 9, 0]
// Space = n-i-1
// Stars = 2*i+1
// Space = n-i-1
// => Ans:
// for(i=0; i<n; i++){
//    for(j=0; j<n-i-1; j++){
//        cout << " ";
//      }
//    for(j=0; j<n-i-1; j++){
//        cout << "*";
//      }
//     for(j=0; j<2*i+1; j++){
//        cout << " ";
//      }
//     cout << endl;
//  }

// Q8.
// *********
//  *******
//   *****
//    ***
//     *
// Space Star Space
// 0      9     0
// 1      7     1
// 2      5     2
// 3      3     3
// 4      1     4
// for (i=0; i<n; i++){
//     for (j=0; j<=i; j++){
//           cout << " "
//       }
//      for (j=0; j<)