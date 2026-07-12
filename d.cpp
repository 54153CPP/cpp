#include <iostream>
using namespace std;
int main()
{
    // 第1步，定义相关变量并输入数字总个数
    // 第2步，使用for循环输入，并计算累加和
    // 第3步，对累加总和进行判断
    int n,a,s=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a;
        s+=a;
    }
    if(a>100){
        cout<<"left";
    }
    else{
        cout<<"right";
    }
    return 0;
}