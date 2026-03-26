#include <iostream>
using namespace std;
int* f(){
  
  int *ptr = (int *)malloc(5 * sizeof(int)); 
ptr[2]=1;
ptr[0]=4;
return ptr;
}



int main(){
int * a=f();
a[3]=2;
free(a);
}