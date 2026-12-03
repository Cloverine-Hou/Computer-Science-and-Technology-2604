/*
【问题描述】 
编写三组重载的 max 函数：
两个 int 参数，返回较大整数
两个 double 参数，返回较大浮点数
三个 int 参数，返回三个整数的最大值
主函数请自行设计，根据样例输入输出，推断如何依次调用不同版本的 max 函数，输出结果。
【输入形式】 
第一行：两个整数 a b 
第二行：两个小数 x y 
第三行：三个整数 m n k
【输出形式】 
依次输出三个最大值，每行一个，注意第二行保留2位小数
【样例输入】 
12 35 
2.6 5.1 
10 8 19
【样例输出】 
35 
5.10 
19
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
int max(int a, int b) {
    return a > b ? a : b;
}
double max(double a, double b) {
    return a > b ? a : b;
}
int max(int a, int b, int c) {
    return max(max(a, b), c);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b;
    cin>>a>>b;
    cout<<max(a,b)<<endl;
    double x,y;
    cin>>x>>y;
    cout<<fixed<<setprecision(2)<<max(x,y)<<endl;
    int c,d,e;
    cin>>c>>d>>e;
    cout<<max(c, d, e)<<endl;
    return 0;
}