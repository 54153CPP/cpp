#include <iostream>
#include <windows.h>
#include <io.h>
#include <fcntl.h>
#include <cctype>
#include <fstream>
#include "memstatus.h"
MEMSTATUS mem;
int main(){
    using namespace std;
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    ofstream outfile;
    string txt;
    int failtest=0;
    int time;
    MEMORYSTATUSEX memStatus;
    memStatus.dwLength = sizeof(memStatus);
    txt="E:\\sb\\C\\memory\\txt\\memory.txt";
    while (1)
    {
        mem.oft(txt);
    }
    int frequency;
    while (1)
    {
        cout<<"frequency(bigger 50000 is infinite):";
        cin>>frequency;
        if(frequency<=0){
            cout<<"bro what are you doing?";
        }
        else{
            break;
        }
    }
    while (1)
    {
        cout<<"pause duration(0~1000ms):";
        cin>>time;
        if(time<=1000 && time>=0){
            break;
        }
        else if(time>1000){
            cout<<"so long!";
        }
        else{
            cout<<"??bro what are you doing??";
        }
        cin.clear();
    }
    
    if(frequency<=50000){
        for(int i=1;i<=frequency;i++){
            mem.show();
            mem.outf(mem);
            outfile.flush();
            Sleep(500);
            system("cls");
        }
    }
    else{
        while (1)
        {
            mem.show();
            mem.outf(mem);
            Sleep(500);
            outfile.flush();
            system("cls");
        }
    }
    outfile.flush();
    outfile.close();
    return 0;
}