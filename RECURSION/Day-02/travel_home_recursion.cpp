#include <iostream>
using namespace std;

void reachHome(int src,int dest){
    // Processing
    cout << "source: " << src << " destination: " << dest << endl;
    
    if(src==dest){
        cout << "Pahuch Gaye Ghar :)" << endl;
        return;
    }

    // src = src + 1;
    // reachHome(src,dest);
    reachHome(src+1,dest);
}

int main(){
    int src = 1;
    int dest = 10;

    reachHome(src,dest);
    return 0;
}