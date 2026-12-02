#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int *a = new int[n];
    int max_a = 0;
    int min_a = 0;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        if( i == 0 || a[i] > max_a){
            max_a = a[i];
        }
        if( i == 0 || a[i] < min_a){
            min_a = a[i];
        }
    }
    cout << "Max: " << max_a << '\n';
    cout << "Min: " << min_a << '\n';
    delete[] a;
    return 0;
}