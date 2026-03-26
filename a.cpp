#include <iostream>
using namespace std;
int f1(){
    int x=2; //sizeof(int) 
    int y=5;

    //pointer
    int* x_ptr=&x;
    cout << (&x) << "\n"; 
    cout << (void*)(&y) << "\n";
    cout << x_ptr << "\n";


    cout << " x = " << x <<"\n";
    *x_ptr=10;
    cout << " x = " << x << "\n";
    return 0;
}

void f2(){

int a[]={2,4,1};

cout << a <<"\n";
char *x=(char*)a;


cout << (void*)x  << " "<< (int)*x <<"\n";
x++;
cout << (void*)x  << " "<< (int)*x <<"\n";
x++;
cout << (void*)x  << " "<< (int)*x <<"\n";

x++;
cout << (void*)x  << " "<< (int)*x <<"\n";
}

void f3(char* welcome){

    int* x=nullptr;


    cout << welcome <<"\n";
    welcome[6]=0;
    cout << welcome;
    welcome[0]=67;    
    welcome[1]=43;
    welcome[2]=43;
    welcome[3]=0;

    cout << welcome;

    if ( 0 == '\0')
        cout << " True";
    else cout << "False";

    if ( 0 == '0')
        cout << " True";
        else cout << "False";
 

}


	void swap(int *a, int *b) //in c++
	{
  int c=*b;
	  *b=*a;
	  *a=c;
	}
int length(char *s){
    if(s==nullptr) return 0;
    char * e=s;

    while(*e!='\0') { e++;}
    return e-s;

}

void get_min_max_temp(int* min, int *max){
    *min=10;
    *max=25;
}



int main(){
   char welcome[]={'H','e','l','l','o', ' ', 'w', 'o','r','l','d',0 };
   cout << length(welcome);
}