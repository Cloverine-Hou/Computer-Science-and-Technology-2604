/*
【题目描述】
请设计一个 SeedBank（种子库）类，用于管理种子库存。该类需要满足以下要求：
属性记录：记录种子库的名称（name）、最大容量（capacity）以及当前种子种类数（count）。
动态管理：使用动态数组（指针 string* seedTypes）来存储种子的名称。数组大小根据 capacity 动态分配。
资源管理（核心要求）：实现完整的资源管理，包括：
构造函数：根据传入的容量分配动态数组内存。
拷贝构造函数：实现深拷贝（Deep Copy），确保两个对象拥有各自独立的动态数组。
析构函数：释放动态分配的数组内存，防止内存泄漏。
此外，还需要实现以下成员函数：
bool addSeed(string seedName)：向库中添加一个种子。如果当前种子种类数已达到容量上限，返回 false；
否则将种子加入数组，count 加 1，返回 true。
void print()：按照指定格式输出种子库的当前信息。
【输入格式】
第一行输入一个整数 T，表示有 T 组测试数据。
对于每组测试数据：
第一行输入：name（字符串，无空格），capacity（整数），N（整数，表示初始要添加的种子数量）。
接下来 N 行，每行输入一个种子名称（字符串，无空格）。
【输出格式】
对于每组测试数据，输出该种子库的信息，格式如下：
SeedBank [库名称] (count/capacity)
Seeds: [种子1] [种子2] ... [种子N]
【样例输入】
2
AppleFarm 4 3
RedApple
GreenApple
GoldenApple
BerryField 5 5
Strawberry
Blueberry
Raspberry
Blackberry
Cranberry
【样例输出】
SeedBank AppleFarm (3/4)
Seeds: RedApple GreenApple GoldenApple
SeedBank BerryField (5/5)
Seeds: Strawberry Blueberry Raspberry Blackberry Cranberry
*/
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
class SeedBank {
    private:
    string name;          // 种子库名称
    string* seedTypes;    // 动态数组：存储种子名称
    int capacity;         // 最大种子种类数
    int count;            // 当前种子种类数
    public:
    // 构造函数（已提供）
    SeedBank(string n, int cap) {
        name = n;
        capacity = cap;
        count = 0;
        seedTypes = new string[capacity]; 
    }
    // 【任务1：深拷贝构造函数】
    // 提示：需要重新 new 分配内存，并逐个拷贝数组元素
    SeedBank(const SeedBank& other) {
        name=other.name;
        capacity=other.capacity;
        count=other.count;
        seedTypes = new string[capacity];
        for (int i = 0; i < count; i++) {
            seedTypes[i] = other.seedTypes[i];
        }
    }
    // 【任务2：析构函数】
    // 提示：释放动态分配的数组内存
    ~SeedBank() {
        delete[]seedTypes;
    }
    // 添加种子（已提供）
    bool addSeed(string seedName) {
        if (count >= capacity) {
            return false; 
        }
        seedTypes[count] = seedName;
        count++;
        return true;
    }
    // 打印（已提供）
    void print() {
        cout << "SeedBank " << name << " (" << count << "/" << capacity << ")" << endl;
        if (count == 0) {
            cout << "Seeds: None" << endl;
        } else {
            cout << "Seeds: ";
            for (int i = 0; i < count; i++) {
                cout << seedTypes[i] << (i == count - 1 ? "" : " ");
            }
            cout << endl;
        }
    }
};
int main() {
    int T;
    if (cin >> T) {
        while (T--) {
            string name;
            int cap, N;
            cin >> name >> cap >> N;
            SeedBank bank(name, cap);
            for (int i = 0; i < N; i++) {
                string s;
                cin >> s;
                bank.addSeed(s);
            }
            // 1. 输出题目要求的正常结果
            bank.print();
            // 2. 后台暗坑测试：强制触发拷贝与赋值
            // 如果学生写的是浅拷贝，当这些对象销毁时，会发生内存崩溃 (Runtime Error)
            SeedBank testCopy = bank;               
        }
    }
    return 0;
}