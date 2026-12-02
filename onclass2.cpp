#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    cout << "Ban co muon nhap them khong(y/n): ";
    string ad; cin >> ad;
    int m;
    if(ad == "y"){
        cout << "Them : ";
        cin >> m;
    }
    int *b = new int[n+m];
    for ( int i = 0; i < n;i++){
        b[i] = arr[i];
    }
    arr[n] = {};
    if(ad == "y"){
        cout << "Nhap tiep: ";
        for(int i = n; i < m+n; i++){
            cin >> b[i];
        }
    }
    for(int i = 0; i < m+n;i++){
        cout << b[i] << " ";
    }
    delete[] b;
    return 0;
}