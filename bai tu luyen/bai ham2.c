#include<stdio.h>
void swap(int a, int b) {

int x = a; a = b; b = x;

}

int main() {

int a = 5, b = 100;

swap(a, b);

printf("%d %d", a, b);

return 0;
}