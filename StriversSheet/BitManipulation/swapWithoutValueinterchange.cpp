#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    // code here
    int A = a ;
    int B = b ;
    a = (A|B)&B ;
    b = (B|A)&A ;

    cout << a << " " << b;
    return 0;
}

//simple use of bitwise AND,OR operators 
