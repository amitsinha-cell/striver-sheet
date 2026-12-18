class Solution {
public:
    void pattern12(int n) {
            for(int i = 1; i < n+1; i++){
              for(int j = 1; j < i+1; j++){
                  cout << j;
              }
              for (int k=0; k<2*(n-i); k++){
                cout << " ";
              }
              for (int l=i; l>0; l--){
                cout << l;
              }
            cout << endl;
                
      }
    }
};