#include <stdio.h>
int main() {
 int num;
 int *ptr;
 int **pptr;
 printf("Enter an integer value: ");
 scanf("%d", &num);
 ptr = &num; // ptr holds the address of num
 pptr = &ptr; // pptr holds the address of ptr
 printf("\nValue of num (direct) = %d\n", num);
 printf("Value of num via ptr (*ptr) = %d\n", *ptr);
 printf("Value of num via pptr (**pptr) = %d\n", **pptr);
 printf("\nAddress of num = %p\n", (void*)&num);
 printf("Value stored in ptr = %p\n", (void*)ptr);
 printf("Value stored in pptr (*pptr) = %p\n", (void*)*pptr); MIT ADT University, Pune
 printf("Address of ptr (&ptr) = %p\n", (void*)&ptr);
 printf("Value stored in pptr itself = %p\n", (void*)pptr);
 return 0;
}
Enter an integer value: 40
Value of num (direct) = 40
Value of num via ptr (*ptr) = 40
Value of num via pptr (**pptr) = 40
Address of num = 0x7ffee2b3a9a0
Value stored in ptr = 0x7ffee2b3a9a0
Value stored in pptr (*pptr) = 0x7ffee2b3a9a0
Address of ptr (&ptr) = 0x7ffee2b3a9a8
Value stored in pptr itself = 0x7ffee2b3a9a8
