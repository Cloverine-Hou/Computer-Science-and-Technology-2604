/*
【问题描述】
（1）拷贝（复制）构造函数的实现。在已经完成的“椭圆类——1”的基础上，增加一个拷贝构造函数。函数原型格式：Ellipse(const Ellipse & e);
（2）增加Show()函数，显示椭圆的外切矩形的顶点坐标。
（3）增加一个成员函数SetY(int y)，将椭圆外切矩形的左上角和右下角的纵坐标分别加y和减y。
（4）增加析构函数，在析构函数中输出“xigou”以及待析构对象的外切矩形左上角的横纵坐标。
【输入形式】在主函数中输入顶点坐标后创建一个对象，并用该对象作为初始值再创建一个新对象。输入一个值，用于修改新对象的外切矩形的纵坐标。  
【输出形式】在主函数里调用这2个对象的Show函数分别输出外切矩形的顶点坐标，调用Area函数分别计算并输出椭圆的面积。接收修改值y后，调用SetY函数修改新对象的纵坐标。重新计算新对象的面积并输出。
【样例输入】
-3 1 3 -1
1
【样例输出】
-3 1 3 -1
-3 1 3 -1
9.4245
9.4245
18.849
xigou -3 2
xigou -3 1
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
const double PI = 3.1415;
class Ellipse{
    private:
    int x1,x2,y1,y2;
    public:
    void Set(int x1Val,int y1Val,int x2Val,int y2Val){
        x1=x1Val;
        x2=x2Val;
        y1=y1Val;
        y2=y2Val;
    }
    void Show(){
        cout<<x1<<" "<<y1<<" "<<x2<<" "<<y2<<endl;
    }
    void Area(){
        printf("%.5g\n",PI*(abs(x2-x1))*(abs(y2-y1))/4.0);
    }
    void SetY(int y){
        y1+=y;
        y2-=y;
    }
    Ellipse(){}
    Ellipse(const Ellipse& e){
        x1=e.x1;
        x2=e.x2;
        y1=e.y1;
        y2=e.y2;
    }
    ~Ellipse(){
        cout<<"xigou "<<x1<<" "<<y1<<endl;
    }
};
int main(){
    int x1,y1,x2,y2;
    cin>>x1>>y1>>x2>>y2;
    int y;
    cin>>y;
    Ellipse e1;
    e1.Set(x1, y1, x2, y2);
    Ellipse e2=e1; 
    e1.Show();
    e2.Show();
    e1.Area();
    e2.Area();
    e2.SetY(y);
    e2.Area();
    return 0;
}