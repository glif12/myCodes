#include "../include/functions.h"
#include <cstdlib>
#include <ctime> 

int* get_uniq(int* arr,int n,int& res_size) {
    if (n==0) {
        res_size = 0;
        return nullptr;
    }
    
    bubble_sort(arr,n); //сортировка 
    
    int uniq_elements = 1; //подсчёт униклальных 
    for (int i=1;i<n;i++) {
        if (arr[i] != arr[i-1]) 
        uniq_elements++; 
    }
    
    int* result = new int[uniq_elements]; //массив n-уникальных 
    result[0]=arr[0];
    int index_now=1;
    
    for (int i=1;i<n;i++) { //заполнение 
        if (arr[i]!=arr[i-1]) 
        result[index_now++] = arr[i];   //сначала увеличиваю, потом выполняю 
    }
    
    res_size=uniq_elements; //для возврата 2-ого элемента (потом в чтобы длину знать)
    return result;
}

void print_massive(int* a, int n) {
    std::cout << '{';
    for (int i=0;i<n;i++) {
        if (i == n-1)
        std::cout << a[i] << '}';
        else 
        std::cout << a[i] << ", ";
    }   
    std::cout << '\n';
} 

int bubble_sort(int* arr, int asize) {
    for (int i = 0; i < asize-1; i++) {
        for (int j = 0; j < asize - i - 1 ; j++)
        if (arr[j] > arr[j + 1]) {
            std::swap(arr[j], arr[j + 1]);
        }
    }       
    return *arr;
}

double get_sr(int *a,int n) {
    double sum = 0;
    for (int i=0;i<n;i++) sum += a[i];
    sum = sum/n;
    return sum;
}

int min_array(int* a,int n) {
    int m = get_sr(a,n);
    for(int i=0;i<n;i++) {
        if (m>a[i]) m = a[i];
    }
    return m;
}

int max_array(int *a,int n) { 
    int m = get_sr(a,n);
    for(int i=0;i<n;i++) {
        if (m<a[i]) m = a[i];
    }
    return m;
}

int get_rev_arr(int* arr, int n) {
   for (int i=0;i<n/2;i++) 
       std::swap(arr[i],arr[n-i-1]);
   return *arr;
}

int min(int a,int b) {
    if(a<=b) return a;
    return b;
}

int max(int a,int b) { 
    if(a>=b) return a;
    else return b;
}

int* get_merge_array(int* a,int n_a,int* b,int n_b,int& bg_size) {

    bg_size = n_a+n_b;
    if (bg_size==0)
        return nullptr;

    bubble_sort(a,n_a);
    bubble_sort(b,n_b);

    int* c = new int[bg_size]; 
    int index_now = 0;

    for (int i=0;i<max(n_a,n_b);i++) {
        if (i < n_a && i < n_b) { 
            c[index_now]=a[i]; index_now++;
            c[index_now]=b[i]; index_now++;
        } 
        else if(n_a>n_b) {
             c[index_now]=a[i];
             index_now++;
        }
        else {
            c[index_now]=b[i]; 
            index_now++;
        }
    }
    
    bubble_sort(c,bg_size);
    return c;
}

int strLength(std::string s) { 
    short int c = 0;
    for (auto x: s) { 
        c++; 
    }
    return c;
}

short int index(char symbol,std::string s) {
    for (int i=0;i<strLength(s);i++) {
        if (symbol == s[i]) 
            return i;
    }
    return -1;
}

void print(std::string s) {
    std::cout << s << ' ';
}

double pow(double n,int rec) {
    double prod = 1;
    for (int i=0;i<rec;i++)
        prod *= n;
    return prod;
}

double sqrtNewton(double n) { 
    if (n < 0.0) { std::cerr << "Error: Number must be positive. Error code: "; return -1;}
    else if (n == 0) return 0;


    double x = (n+1)/2;

    double x_before = 0;
    int c = 0;
    while (c != 100 && abs(x-x_before) != pow(0.1,6)) {
        x_before = x;
        x = x - ((pow(x,2)-n) / (2*x));
        c++;
    }

    return x;
}

bool isPrime(int n) { 
    bool flag = true;
    for (int d = 2; d < sqrtNewton(n); d++) {
        if (n%d == 0) flag = false;
    }
    return flag;
}

int* randomMassive(int n) {
    int* arr = new int[n];
    srand(time(0));
    for(int i = 0; i<n;i++) {
        arr[i] = rand()%10+1;
    }
    return arr;
}