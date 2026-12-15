// What is Time Complexity (TC)
// TC != time taken
// Rate at which time taken increases with respect to input size
// Time Complexity -> Big O notation -> O(time taken)

// Ex: Code
// if (marks < 25) cout << "grade D"
// else if (marks < 50) cout << "grade C"
// else if (marks < 75) cout << "grade B"
// else cout << "grade A"

// Best Case => Omega notation => Lower Bound
// Average Case => Theta notation => Average Bound
// Worst Case => Big O notation => Upper Bound

// 3 Rules to calculate Time Complexity =>
// 1. ALways compute Time Complexity in worst case scenario
// 2. Avoid Constants
// 3. Avoid lower values

//Q1. => Ans: O(N^2)
// for (int i = 0; i < n; i++) {
//     for (int j = 0; j < n; j++) {
//         block of code constant time
//     }
// }

// Q2. => Ans: O(N^2)
// for (int i = 0; i < n; i++) {
//     for (int j = 0; j <= i; j++) {
//         block of code constant time
//     }
// }
// How i calculate TC => 
// i = 0 => j = 0 => 1 time
// i = 1 => j = 0, 1 => 2 times
// i = 2 => j = 0, 1, 2 => 3 times
// i = n-1 => j = 0, 1, 2, 3, ..., n-1 => n times
// 1 + 2 + 3 + 4 + ... + n = (Sum of first n natural numbers) = n(n+1)/2 => O(N^2)

// Space Complexity (SC) => Amount of memory used by the program with respect to input size (Memory Space) 
// => Use Big O notation to represent SC
// Space Complexity = Auxillary Space (Space that you take to solve the problem) + Input Space (The space that you take to store the input)
// Ex: int arr[n] => Input Space = O(N) + Auxillary Space = O(1) => Total SC = O(N)

// Never do anything to input in interviews

// Most servers take 1 second to process 10^8 operations, 2seconds to process 2*10^8 operations, 3 seconds to process 3*10^8 operations, and so on.