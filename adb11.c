#include <stdio.h>
int main() {
 int intArr[5];
 float floatArr[5];
 char charArr[5];
 int i;
 // Input integer array
 printf("Enter 5 integer elements: ");
 for (i = 0; i < 5; i++) {
 scanf("%d", &intArr[i]);
 }
 // Input float array
 printf("Enter 5 float elements: ");
 for (i = 0; i < 5; i++) {
 scanf("%f", &floatArr[i]);
 }
 // Input character array
 printf("Enter 5 characters: ");
 for (i = 0; i < 5; i++) {
 scanf(" %c", &charArr[i]);
}
 // Display integer array values and addresses
 printf("\nInteger Array:\n");
 for (i = 0; i < 5; i++) {
 printf("Value = %d\tAddress = %p\n", intArr[i], (void*)&intArr[i]);
 }
 // Display float array values and addresses
 printf("\nFloat Array:\n");
 for (i = 0; i < 5; i++) {
 printf("Value = %.2f\tAddress = %p\n", floatArr[i], (void*)&floatArr[i]);
 }
 // Display character array values and addresses
 printf("\nCharacter Array:\n");
 for (i = 0; i < 5; i++) {
 printf("Value = %c\tAddress = %p\n", charArr[i], (void*)&charArr[i]);
 }
 return 0;
}
Enter 5 integer elements: 1 2 3 4 5
Enter 5 float elements: 1.1 2.2 3.3 4.4 5.5
Enter 5 characters: a b c d e
Integer Array:
Value = 1 Address = 0x7ffee2b3a9a0
Value = 2 Address = 0x7ffee2b3a9a4
Value = 3 Address = 0x7ffee2b3a9a8
Value = 4 Address = 0x7ffee2b3a9ac
Value = 5 Address = 0x7ffee2b3a9b0
Float Array:
Value = 1.10 Address = 0x7ffee2b3a9b4
Value = 2.20 Address = 0x7ffee2b3a9b8
Value = 3.30 Address = 0x7ffee2b3a9bc
Value = 4.40 Address = 0x7ffee2b3a9c0
Value = 5.50 Address = 0x7ffee2b3a9c4
Character Array:
Value = a Address = 0x7ffee2b3a9c8
Value = b Address = 0x7ffee2b3a9c9
Value = c Address = 0x7ffee2b3a9ca
Value = d Address = 0x7ffee2b3a9cb
Value = e Address = 0x7ffee2b3a9cc
