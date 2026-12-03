/*
【问题描述】
定义一个Point类，包含两个私有数据成员x和y，
请设计构造函数、拷贝构造函数（复制构造函数）、Set函数、Get函数、
fun1函数、fun2函数等，保证主函数代码正确的输出。
【样例输入】无
【样例输出】
GZx=1 y=2
KBGZx=1 y=2
1
GZx=3 y=4
KBGZx=3 y=4
3
GZx=5 y=6
6
【其他函数设计】
void fun1(Point p)
{
    cout<<p.GetX()<<endl;
}
Point fun2()
{
    Point A3(5,6);
    return A3;
}
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
class Point{
    private:
    int x,y;
    public:
    Point(int xVal,int yVal){
        x=xVal;
        y=yVal;
        cout << "GZx=" << x << " y=" << y << endl;
    }
    Point(const Point& other){
        x=other.x;
        y=other.y;
        cout << "KBGZx=" << x << " y=" << y << endl;
    }
    void Set(int xVal,int yVal){
        x=xVal;
        y=yVal;
    }
    int GetX()const{
        return x;
    }
    int GetY()const{
        return y;
    }
};
    void fun1(Point p)
    {
        cout<<p.GetX()<<endl;
    }
    Point fun2()
    {
        Point A3(5,6);
        return A3;
    }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    Point A1(1,2);
    Point B(A1);   //拷贝构造函数被调用
    cout<<B.GetX()<<endl;
    Point A2(3,4);
    fun1(A2);    //拷贝构造函数被调用
    B=fun2();     //拷贝构造函数没有被调用
    cout<<B.GetY()<<endl;
    return 0;
}