#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    
    bool counter = 1;
    
    for(int i=2;i<=n;i++){
        bool flag = 0;
        for(int j=2;j<i;j++){
            if(i % j == 0){
                flag = 1;
                break;
            }    
        }
        
        if(flag==0){
            if(counter==1){
                cout << i << " ";
            }
            counter = (counter+1)%2;
        }
    }
    
    return 0;
}