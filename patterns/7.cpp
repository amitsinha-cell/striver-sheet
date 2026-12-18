class Solution {
public:
    void pattern7(int n) {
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
    }
};