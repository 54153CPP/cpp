#include <iostream>
using namespace std;
int main(){
    int sm;
    int NOT=0;
    int mode=0;
    
    switch(mode){
        case 1:sm=0;
        case 2:sm=0;
        case 3:sm=1;
        case 4:sm=1;
        case 5:sm=1;
        default:return 0;
    }
    switch(mode){
        case 1:
            for(int i=0;i<NOT;i++){
                int *nt=new int;
                cin>>*nt;
                sm+=*nt;
                delete nt;
            }
        case 2:
            for(int i=0;i<NOT;i++){
                int *nt=new int;
                cin>>*nt;
                sm-=*nt;
                delete nt;
            }
        case 3:
            for(int i=0;i<NOT;i++){
                int *nt=new int;
                cin>>*nt;
                sm*=*nt;
                delete nt;
            }
        case 4:
            for(int i=0;i<NOT;i++){
                int *nt=new int;
                cin>>*nt;
                sm/=*nt;
                delete nt;
            }
        case 5:
            for(int i=0;i<NOT;i++){
                int *nt=new int;
                cin>>*nt;
                sm%=*nt;
                delete nt;
            }
    }
    cout<<sm;
}