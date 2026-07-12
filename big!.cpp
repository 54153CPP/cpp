#include <iostream>
#include <stdio.h>
#include <bits/stdc++.h>
#include <math.h>
using namespace std;
int i_F(int a){
    switch(a){
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return 0;
    }
}
char year(int b){
    if(b%4==0){
        if(b%100!=0){
            return 'Y';
        }
        else if(b%400==0){
            return 'Y';
        }
        else{
            return 'N';
        }
    }
    else{
        return 'N';
    }
}
