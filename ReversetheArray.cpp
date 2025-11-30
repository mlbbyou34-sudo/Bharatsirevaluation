#include <iostream>
#include <vector> 

using namespace std;

int main() {

    int n;

    cout << "No. of days: ";
    cin >> n;
    
    
    vector<int> e(n);

    
    for (int i = 0; i < n; i++) {
        cout << "Exercise times day " << i + 1 << ": ";
        cin >> e[i];
    }

    cout << "\n--- Reverse Order Output ---\n";
    
    for (int i = n - 1; i >= 0; i--) {
        cout << e[i] << endl;
    }

    return 0;
}