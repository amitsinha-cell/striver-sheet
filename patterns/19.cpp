class Solution {
public:
    void pattern19(int n) {
            for(int i = n; i > 0; i--){
                for(int j = i; j > 0; j--){
                    cout << "*";
                }
                for(int k=0; k<2*(n-i); k++){
                    cout << " ";
                }
                for(int l = i; l > 0; l--){
                    cout << "*";
                }
                cout << endl;
            }
      
            for(int i = 1; i < n+1; i++){
              for(int j = 1; j < i+1; j++){
                  cout << "*";
              }
              for (int k=0; k<2*(n-i); k++){
                cout << " ";
              }
              for (int l=i; l>0; l--){
                cout << "*";
              }
              cout << endl;              
      }
    }
};