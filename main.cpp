#include <iostream> //Ask_25_09
using namespace std;

 // // Prob1
 //
 // double calculateTotal(double price, int quantity) {
 //     return price * quantity;
 // }
 //
 // int main() {
 //     int choice, quantity;
 //     double totalBill = 0.0;
 //     char continueOrder;
 //     do {
 //
 //         cout << "\nRestaurant Menu\n";
 //         cout << "\n1. Pizza  - $10\n";
 //         cout << "2. Burger - $8\n";
 //         cout << "3. Salad  - $5\n";
 //         cout << "4. Exit\n";
 //         cout << " \n";
 //         cout << "Enter your choice: \n";
 //         cin >> choice;
 //
 //         switch (choice) {
 //             case 1:
 //                 cout << "Enter quantity of Pizza: ";
 //                 cin >> quantity;
 //                 totalBill += calculateTotal(10.0, quantity);
 //                 cout << "Pizza added to your order.\n";
 //                 break;
 //
 //             case 2:
 //                 cout << "Enter quantity of Burger: ";
 //                 cin >> quantity;
 //                 totalBill += calculateTotal(8.0, quantity);
 //                 cout << "Burger added to your order.\n";
 //                 break;
 //
 //             case 3:
 //                 cout << "Enter quantity of Salad: ";
 //                 cin >> quantity;
 //                 totalBill += calculateTotal(5.0, quantity);
 //                 cout << "Salad added to your order.\n";
 //                 break;
 //
 //             case 4:
 //                 cout << "Why?? Why are u leaving such delicious burgers??\n";
 //                 break;
 //
 //             default:
 //                 cout << "Please try again.\n";
 //         }
 //
 //         if (choice != 4) {
 //             cout << "Do you want more? (y/n): ";
 //             cin >> continueOrder;
 //         } else {
 //             continueOrder = 'n';
 //         }
 //
 //     } while (continueOrder == 'y' || continueOrder == 'Y');
 //
 //
 //     cout << "\n..........................\n";
 //     cout << "Total Bill: $" << totalBill << endl;
 //     cout << "Thank you. Kelib turing;)\n";
 //     cout << "............................\n";
 //
 //     return 0;
 // }

// Prob2
//
//  double calculateTotal(double price, int tickets) {
//      return price * tickets;
//  }
//
//  int main() {
//      int choice, tickets;
//      double totalBill = 0.0;
//      char continueBooking;
//
//      do {
//          cout << "\nMovie Ticket Booking\n";
//          cout << "1. Movie A - $8\n";
//          cout << "2. Movie B - $10\n";
//          cout << "3. Movie C - $12\n";
//          cout << "4. Exit\n";
//          cout << "\n Enter your choice: ";
//          cin >> choice;
//
//          switch (choice) {
//              case 1:
//                  cout << "Enter number of tickets for Movie A: ";
//                  cin >> tickets;
//                  totalBill += calculateTotal(8.0, tickets);
//                  cout << "Movie A tickets booked!\n";
//                  break;
//
//              case 2:
//                  cout << "Enter number of tickets for Movie B: ";
//                  cin >> tickets;
//                  totalBill += calculateTotal(10.0, tickets);
//                  cout << "Movie B tickets booked!\n";
//                  break;
//
//              case 3:
//                  cout << "Enter number of tickets for Movie C: ";
//                  cin >> tickets;
//                  totalBill += calculateTotal(12.0, tickets);
//                  cout << "Movie C tickets booked!\n";
//                  break;
//
//              case 4:
//                  cout << "Heyy... You gotta WATCH!\n";
//                  break;
//
//              default:
//                  cout << "Please try again.\n";
//          }
//
//          if (choice != 4) {
//              cout << "More tickets? (y/n): ";
//              cin >> continueBooking;
//          } else {
//              continueBooking = 'n';
//          }
//
//      } while (continueBooking == 'y' || continueBooking == 'Y');
//
//      cout << "\n................................\n";
//      cout << "Total Cost: $" << totalBill << endl;
//      cout << "Take more people with you next time))\n";
//      cout << "<<................................>>\n";
//
//      return 0;
//  }

// //Prob3
//
// double calculateFee(int hours) {
//     double fee = 0.0;
//
//     if (hours <= 2) {
//         fee = 0.0;
//     }
//     else if (hours <= 5) {
//         fee = (hours - 2) * 2.0;
//     }
//     else {
//         fee = (3 * 2.0) + ((hours - 5) * 5.0);
//     }
//
//     return fee;
// }
//
// int main() {
//     int hours;
//
//     if (true) {
//         cout << "Enter parked hours: ";
//         cin >> hours;
//
//         double fee = calculateFee(hours);
//         cout <<"\nParking Fee: $" << fee << endl;
//         cout <<"-- Oq yo'l! -- \n";
//     }
//     return 0;
// }

// //prob_4
//
// void deposit(double balance) {
//     double amount;
//     cout << "Deposit amount: ";
//     cin >> amount;
//     balance += amount;
//     cout << "Deposited.\n";
// }
//
// void withdraw(double balance) {
//     double amount;
//     cout << "Withdraw amount: ";
//     cin >> amount;
//     if (amount > balance) {
//         cout << "Not enough balance.\n";
//     } else {
//         balance -= amount;
//         cout << "Withdrawn.\n";
//     }
// }
//
// void checkBalance(double balance) {
//     cout << "Balance: $" << balance << endl;
// }
//
// int main() {
//     double balance = 500;
//     int choice;
//
//     do {
//         cout << "\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n";
//         cout << "Choose: ";
//         cin >> choice;
//
//         switch (choice) {
//             case 1: deposit(balance); break;
//             case 2: withdraw(balance); break;
//             case 3: checkBalance(balance); break;
//             case 4: cout << "Bye!\n"; break;
//             default: cout << "Invalid choice.\n";
//         }
//     } while (choice != 4);
//
//     return 0;
// }
