/*
【问题描述】 
设计一个 Time 类，私有成员：hour、minute、second。 
编写多个重载构造函数：
无参构造：默认初始化为 0 时 0 分 0 秒；
三参构造 Time (int h, int m, int s)：直接传入时、分、秒；
单参构造 Time (int totalSec)：传入总秒数，自动换算成小时、分钟、秒。
成员函数：
void print_24 () const：按 24 小时制输出；
void print_12 () const：按 12 小时制输出，附带 AM/PM。
换算规则： 12 小时制：0~11 点为 AM，12~23 点为 PM；0 点显示 12 AM，12 点显示 12 PM。
主函数自行设计：
① 创建无参对象 t0； 
② 读取 h m s，用三参构造创建 t1；
③ 读取 totalSec，用单参构造创建 t2； 
依次输出 t0、t1、t2 的 12 小时格式、24 小时格式。
【输入形式】 
第一行：三个整数 h m s（用于三参构造） 
第二行：一个整数 totalSec（用于总秒数单参构造）
【输出形式】 
依次输出该时间的 12 小时格式、24 小时格式
【样例输入】 
13 23 34 
4954
【样例输出】
12:00:00 AM 
00:00:00 
01:23:34 PM 
13:23:34 
01:22:34 AM 
01:22:34
【注意】前两行的输出是某无参对象依次输出了12 小时格式、24 小时格式
【考核点】
构造函数重载（无参、三参、单参总秒数）
构造内部数据换算、进制处理
const 成员函数
时间格式分支判断
自主设计 main 函数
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
};
int main() {
    Time t0;
    t0.print_12();
    t0.print_24();
    int h, m, s;
    cin>>h>>m>>s;
    Time t1(h,m,s);
    t1.print_12();
    t1.print_24();
    int totalSec;
    cin>>totalSec;
    Time t2(totalSec);
    t2.print_12();
    t2.print_24();
    return 0;
}