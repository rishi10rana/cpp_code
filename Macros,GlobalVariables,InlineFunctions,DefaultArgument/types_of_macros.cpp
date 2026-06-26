// object-like macro
/*
#include <iostream>
#define PI 3.14;

using namespace std;
int main(){
    cout << "PI value is : " << PI;
    return 0;
}
*/



// chain macro
/*
#include <iostream>
#define INSTAGRAM FOLLOWER;
#define FOLLOWER 128

using namespace std;
int main(){
    cout << "No . of followers are : " << INSTAGRAM ;
    return 0;
}
*/



// function like macro and multi line macro
/*
#include <iostream>
#define PRINT_RECTANGLE(width, height)          \         
    for(int i=0;i=height;i++){                  \
        for(int j=0;j<width;j++){               \
            std::cout << "*";                   \   
        }                                       \
        std::cout << std::endl;                 \
    }                                               

using namespace std;
int main(){

    PRINT_RECTANGLE(5,5);
    return 0;
}
*/


// Predefined Macros in C++
/*
*/
#include <iostream>

using namespace std;
int main(){

    cout << "Current Line : " << __LINE__ << endl;
    cout << "Current Date of Compilation : " << __DATE__ << endl;
    cout << "Current Source File : " << __FILE__ << endl;
    cout << "Current Compilaton Time : " << __TIME__ << endl;

    return 0;
}