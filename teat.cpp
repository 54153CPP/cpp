#include <iostream>
using namespace std;
int main(){
    int a;
    int b;
    while (b==1){
        try{
            cin>>a;
            b=0;
        }catch (bad_exception){
            cout<<"It must a integer!";
            b=1;
        }
    }
    cout<<a;
    return 0;
}