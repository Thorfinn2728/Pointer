#include <iostream>
using namespace std;

int chan(int *a, int n){
    int chan = 0;
    for(int *p = a; p < a + n; *p++){
        if( *p % 2 == 0 ){
            chan++;
        }
    }
    return chan;
}

int le(int *a, int n){
    int le = 0;
    for(int *p = a; p < a + n; *p++){
        if(*p % 2 != 0){
            le++;
        }
    }
    return le;
}

int main(){
    int n; cin >> n;
    int *a = new int[n];
    for(int i = 0; i < n; i ++ ){
        cin >> a[i];
    }
    cout << "Le: " << chan(a,n) << '\n';
    cout << "Chan: " << le(a,n) << '\n';
    delete[] a;
    return 0;
}




//