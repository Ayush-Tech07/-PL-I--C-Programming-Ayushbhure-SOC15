#include <stdio.h>
int main() {
 char str[100];
 int length = 0, i;
 printf("Enter a string: ");
 scanf("%s", str);
 // Find length without strlen()
 while (str[length] != '\0') {
 length++;
 }
 printf("Length of the string = %d\n", length);
 // Reverse the string without strrev()
 printf("Reversed string = ");
 for (i = length - 1; i >= 0; i--) {
 printf("%c", str[i]);
 } MIT ADT University, Pune
 printf("\n");
 return 0;
}
Enter a string: Hello
Length of the string = 5
Reversed string = olleH
