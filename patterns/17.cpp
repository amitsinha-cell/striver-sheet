class Solution {
public:
    void pattern17(int n) {
      for (int i=0; i<n; i++){
        for (int l=0; l<n-(i+1); l++){
          cout << " ";
        }
        int ch=0;
        for (int j=n-(i+1); j<n; j++){
          cout << char(65+ch);
          ch++;
        }
        for (int k=0; k<i; k++){
          --ch;
          cout << char(65+ch);
        }
        cout << endl;
      }
    }
};