/*
【问题描述】 
给定 CDate 类框架和主函数代码，自行设计重载的构造函数，以及实现 Display ()、GetYear () 成员函数。
私有成员：Date_Year，Date_Month，Date_Day。 
要求：
无参构造：默认日期 2000-1-1
单参构造 CDate (int y)：指定年份，月、日默认 1
双参构造 CDate (int y, int m)：指定年、月，日默认 1
三参构造 CDate (int y, int m, int d)：指定年、月、日
void Display () const：按 yyyy-mm-dd 格式输出日期
int GetYear () const：返回年份
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
class CDate{
    private:
    int Date_Year,Date_Month,Date_Day;
    public:
    CDate() : Date_Year(2000), Date_Month(1), Date_Day(1) {}
    CDate(int y) : Date_Year(y), Date_Month(1), Date_Day(1) {}
    CDate(int y, int m) : Date_Year(y),Date_Month(m), Date_Day(1) {}
    CDate(int y, int m, int d) : Date_Year(y), Date_Month(m), Date_Day(d){}
    void Display()const{
        printf("%d-%02d-%02d\n",Date_Year,Date_Month,Date_Day);
    }
    int GetYear()const{
        return Date_Year;
    }
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    CDate date1;
    CDate date2(2025);
    CDate date3(2026,11);
    CDate date4(2027,11,16);
    date1.Display();
    date2.Display();
    date3.Display();
    date4.Display();
    return 0;
}