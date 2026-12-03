/*
定义 Rice 类： 
私有成员：char variety [20]，float height，int panicle_num 
公有成员： 
构造函数 Rice (const char* var, float h, int p); 
const void showInfo () const;  //const 成员函数，只读，输出水稻信息 
编写普通函数 void printRice (const Rice &r)，形参为 const 引用，读取水稻信息，调用 showInfo。 
主函数已经给出，只需要完成类的定义、构造函数、showInfo、printRice 函数。
【输入形式】 
一行：品种字符串 株高 稻穗数 品种不含空格，株高 float，稻穗数 int
【输出形式】 
输出一行：品种：xxx，株高：xx.xx，稻穗数：xx
【样例输入】 
湘早籼45号 0.3 20 
【样例输出】 
品种：湘早籼45号，株高：0.30，稻穗数：20
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
class Rice{
    private:
    char variety[20];
    float height;
    int panicle_num;
    public:
    Rice(const char* var, float h, int p){
        strcpy(variety, var);
        height = h;
        panicle_num = p;
    }
    void showInfo() const {
        cout <<"品种："<<variety<<"，株高："<<fixed<<setprecision(2)<<height<<"，稻穗数："<<panicle_num<<endl;
    }
};
void printRice(const Rice& r){
    r.showInfo();
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char v[20];
    float h;
    int p;
    cin >> v >> h >> p;
    Rice r(v, h, p);
    printRice(r);
    return 0;
}