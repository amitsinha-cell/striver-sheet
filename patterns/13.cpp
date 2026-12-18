class Solution {
public:
    void pattern13(int n) {
            int k=0;
            for(int i = 0; i < n; i++){
                for(int j = 0; j < i+1; j++){
                    k++;
                    cout << k << " ";
                }
                cout << endl;
            }
    }
};