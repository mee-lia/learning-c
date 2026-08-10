
#include <stdio.h>

int main() {
    int age=19;
    int *ptr=&age; // Stores address of age
    int _age = *ptr; // Stores value at address of age
    printf("%p \n",ptr); // Hexadecimal 
    printf("%u \n",ptr); // Unsigned int

    printf("%p \n",&age);
    printf("%p \n",&ptr); // Address of pointer
    printf("%d \n",age); 
    printf("%d \n",*ptr);
    printf("%d \n",*(&age));
    
   /*int x;
   int *ptr;

   ptr = &x;
  *ptr = 0; // x = 0

   printf("x = %d\n", x); // 0
   printf("*ptr = %d\n", *ptr); // 0

  *ptr += 5; // x = 5
    printf("x = %d\n", x); // 5
    printf("*ptr = %d\n", *ptr); // 5

    (*ptr)++; // *ptr+=1
    printf("x = %d\n", x); // 6
    printf("*ptr = %d\n", *ptr); // 6
    
    float amt = 23.76;
    float *ptr = &amt;
    float **pptr =&ptr; //Stores addres of pointer 

void swap(int a, int b);

int main() {
    int p= 3, q= 5;
    swap(x, y);
    printf("p= %d & q= %d\n", p,q);
    return 0;
}

//call by value
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("a = %d & b = %d\n", a, b);
} 
void _swap(int *w, int *z);

int main() {
    int k = 3, l= 5;
    _swap(&k, &l);
    printf("k = %d & l= %d\n", k,l);
    return 0;
}

//call by reference
void _swap(int *w, int *z) {
    int t = *w;
    *w= *z;
    *z = t;
}

// OUTPUT
void printAddress(int n);

int main() {
    int n = 4;

    printf("%p\n", &n);
    printAddress(n);

    return 0;
}

void printAddress(int n) {
    printf("%p\n", &n);
} */
// Address are different because it's call by value, therefore a copy of n is sent to the function which possess a different address.
