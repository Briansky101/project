#include <iostream>
#include <cstdlib>
#include <string>
#include <vector>
using namespace std;

enum MenuOPtions
{
    Find  = 1,
    Add   = 2,
    Delect  = 3,
    Alter  = 4,
    Arrange = 5,
    Statistics = 6,
    Apply  = 7,
    Return = 8,
    Record = 9,
    Quit  = 0
};

int menu()
{
    cout<<"************************************************************************"<<endl;
    cout<<"***                  欢迎使用实验室设备预约管理系统                    ***"<<endl;
    cout<<"************************************************************************"<<endl;
    cout<<"***                          请选择功能                               ***"<<endl;
    cout<<"************************************************************************"<<endl;
    cout<<"***                      1、查询实验室设备使用状态                    ***"<<endl;
    cout<<"***                      2、添加实验室设备                            ***"<<endl;
    cout<<"***                      3、删除实验室设备                            ***"<<endl;
    cout<<"***                      4、修改实验室设备信息                        ***"<<endl;
    cout<<"***                      5、排序实验室设备                            ***"<<endl;
    cout<<"***                      6、统计实验室设备使用情况                    ***"<<endl;
    cout<<"***                      7、申请实验室设备                            ***"<<endl;
    cout<<"***                      8、归还实验室设备                            ***"<<endl;
    cout<<"***                      9、实验室设备逾期与损坏记录                  ***"<<endl;
    cout<<"***                      0、退出系统                                  ***"<<endl;
    cout<<"************************************************************************"<<endl;
    cout<<"select:";
    int select=-1;
    cin>>select;
    return select;
}

struct Equipment
{
    int id;
    string brand;
    string name;
    string status;
    string place;
    string user;
};

vector<Equipment> EqList;

void AddEquipment()
{
    Equipment s;
    cout<<"请输入设备编号：";
    cin>>s.id;
    cout<<"请输入设备型号：";
    cin>>s.brand;
    cout<<"请输入设备名称：";
    cin>>s.name;
    s.status="空闲";
    cout<<"请输入设备摆放的位置：";
    cin>>s.place;
    s.user="暂无";
    EqList.push_back(s);
    cout<<"添加成功！";
}

int main()
{
    while(true)                    //循环
    {

        switch(menu())
        {
        case Quit:
            break;
        case Find:
            break;
        case Add:
            AddEquipment();
            break;
        case Delect:
            break;
        case Alter:
            break;
        case Arrange:
            break;
        case Statistics:
            break;
        case Apply:
            break;
        case Return:
            break;
        case Record:
            break;
        }

        cout<<endl;

        //暂停
        system("pause");

        //清屏
        system("cls");
    }
    return 0;
}