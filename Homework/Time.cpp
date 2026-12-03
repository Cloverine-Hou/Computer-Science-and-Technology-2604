/*
基于第 3 题的 Time 类，增加两个成员函数实现时间的加法、减法运算：
Time Add (Time &t)：将当前时间对象与传入的 t 对象相加，处理进位，返回新的时间对象；
Time Sub (Time &t)：比较两个时间大小，用较大时间减去较小时间，处理借位，返回新的时间对象。
保留原有所有重载构造函数、print_12 ()、print_24 ()。 主函数自行设计，测试加减功能，输出相加、相减结果的 24 小时格式。
加法：两个时间相加，自动处理秒→分、分→时进位； 
减法：取较大时间减去较小时间，自动处理借位，结果非负。
【输入形式】 
两行，每行一组 h m s，代表两个时间 【输出形式】 
第一行：相加结果（24 小时制） 
第二行：相减结果（24 小时制）
【样例输入】 
13 23 34 
02 34 00 
【样例输出】
15:57:34 
10:49:34
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
class Time {
private:
    int hour, minute, second;
public:
    Time() : hour(0), minute(0), second(0) {}
    Time(int h, int m, int s) : hour(h), minute(m), second(s) {}
    Time(int totalSec) : hour((totalSec / 3600) % 24), 
                         minute((totalSec % 3600) / 60), 
                         second(totalSec % 60) {}
    int totalSeconds()const{
        return hour*3600+minute*60+second;
    }
    void print_24() const {
        printf("%02d:%02d:%02d\n", hour, minute, second);
    }
    void print_12() const {
        int h12=hour%12;
        if (h12==0){
            h12=12;
        }
        const char*ampm=(hour<12)?"AM":"PM";
        printf("%02d:%02d:%02d %s\n",h12,minute,second,ampm);
    }
    Time Add(Time& t){
        int totalSec=this->totalSeconds()+t.totalSeconds();
        return Time(totalSec);
    }
    Time Sub(Time& t){
        int Delta=abs(this->totalSeconds()-t.totalSeconds());
        return Time(Delta);
    }
};
int main() {
    int h1,m1,s1;
    int h2,m2,s2;
    cin>>h1>>m1>>s1;
    Time t1(h1,m1,s1);
    cin>>h2>>m2>>s2;
    Time t2(h2,m2,s2);
    Time sum=t1.Add(t2);
    Time delta=t1.Sub(t2);
    sum.print_24();
    delta.print_24();
    return 0;
}