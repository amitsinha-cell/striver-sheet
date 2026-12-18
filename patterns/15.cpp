class Solution {
public:
    void pattern15(int n) {
            for(int i = n; i > 0; i--){
                for(int j = i; j > 0; j--){
                    cout << char(64+j);
                }
                cout << endl;
            }
    }
};