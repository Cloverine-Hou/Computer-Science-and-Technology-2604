/*
定义 Rice 类： 
私有成员：char variety [20]，float height，int panicle_num 
公有成员： 
构造函数 Rice (const char* var, float h, int p); 
void grow (float addH);  // 长高，修改对象，普通成员函数 
void show () const;  //const 只读成员函数
实现两个函数： 
void riceGrow (Rice &r, float dh);  // 普通引用，可以修改水稻，调用 grow 
void riceView (const Rice &r);     //const 引用，只能查看，不能修改
主函数给定，实现类和上面两个函数。
【输入形式】 
第一行：品种 初始株高 初始稻穗数 第二行：长高增量 dh
【输出形式】 
先输出生长前信息，再输出生长后信息，保留 2 位小数
【样例输入】 
湘早籼45号 0.3 20 0.4 
【样例输出】 
生长前：品种：湘早籼45号，株高：0.30，稻穗数：20 
生长后：品种：湘早籼45号，株高：0.70，稻穗数：20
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
    Rice(const char* var,float h,int p){
        strcpy(variety,var);
        height=h;
        panicle_num=p;
    }
    void grow(float addH){
        height+=addH;
    }
    void show()const{
        cout<<"品种："<<variety<<"，株高："<<fixed<<setprecision(2)<<height<<"，稻穗数："<<panicle_num<<endl;
    }
};
void riceGrow (Rice &r, float dh){
    r.grow(dh);
}
void riceView (const Rice &r){
    r.show();
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char v[20];
    float h, dh;
    int p;
    cin >> v >> h >> p;
    cin >> dh;
    Rice r(v, h, p);
    cout << "生长前：";
    riceView(r);
    riceGrow(r, dh);
    cout << "生长后：";
    riceView(r);
    return 0;
} 
