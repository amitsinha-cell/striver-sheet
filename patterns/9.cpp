class Solution {
public:
    void pattern9(int n) {
      for (int i=0; i<n; i++){
        for (int l=0; l<n-(i+1); l++){
          cout << " ";
        }
        for (int j=n-(i+1); j<n; j++){
          cout << "*";
        }
        for (int k=0; k<i; k++){
          cout << "*";
        }
        cout << endl;
      }
      for (int i=0; i<n; i++){
        for (int j=0; j<i; j++){
          cout << " ";
        }
        for (int k=1; k<2*(n-i); k++){
          cout << "*";
        }
        cout << endl;
      }
    }
};