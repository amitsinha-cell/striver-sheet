class Solution {
public:
    void pattern11(int n) {
            int k;
            for(int i = 0; i < n; i++){
                if (i%2==0){
                  k=1;
                }else{
                  k=0;
                }
                for(int j = 0; j < i+1; j++){
                  cout << k;
                  if (k==1){
                    k--;
                  }else{
                    k++;
                  }
                }
                cout << endl;
            }
    }
};