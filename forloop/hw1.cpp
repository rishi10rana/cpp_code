#include <iostream>
using namespace std;
int main(){
    // Ques1 
    // for(int i =0;i<=5;i++){
    //     cout << i << " ";
    //     i++;
    // }
    
    // Ques2
    // for(int i =0;i<=5;i--){
    //     cout << i << " ";
    //     i++;
    // }
    
    // Ques3
    // for(int i =0;i<=15;i+=2){
    //     cout << i << " ";
    //     if(i&1){
    //         continue;
    //     }
    //     i++;
    // }
   
    // Ques4
    // for(int i =0;i<=5;i++){
    //     for(int j =i;j<=5;j++){
    //         cout << i << " " << j << endl;
    //     }
    // }

    // Ques5
     for(int i =0;i<5;i++){
         for(int j =i;j<=5;j++){
             if(i+j == 10){
                 break;
             }
             cout << i << " " << j << endl;
         }
     }



    // cout << (0&1) << endl;
}
