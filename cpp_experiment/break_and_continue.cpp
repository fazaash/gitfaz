#include <iostream>

int main(){
    int i;
    for(i = 1; i <= 10; i+=1){
        if(i == 6){
            continue;
        }
        else if (i == 9){
            break;
        }
        
        
        std::cout<<i<<'\n';
    }
    
    return 0;
}