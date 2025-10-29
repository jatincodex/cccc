//binary to decimal conversion
#include<iostream>
using namespace std;

// void binToDec(int binNum){
    // int n = binNum;
    // int decNum = 0;
    // int pow = 1;
// 
    // while(n > 0){
        // int lastDig = n % 10;
        // decNum += lastDig * pow;
        // pow = pow * 2;
        // n = n / 10;
    // }
    // cout<< decNum << endl;
// }
// int main(){
// 
    // binToDec(101); 
    // return 0;
// 
// }

//decimal to binary conversion
void decToBin(int decNum){
    int n = decNum;
    int binNum = 0;
    int pow = 1;

    while(n > 0){
        int rem = n % 2;
        binNum += rem * pow;
        pow = pow * 10;
        n = n / 2;
    }
    cout<< "binary of " << decNum <<" = " << binNum<< endl;
}
int main(){

    decToBin(1011); 
    decToBin(10);
    return 0;

}