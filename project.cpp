#include <iostream>
#include <cstdlib>
using namespace std;

int menu()
{
    cout<<"************************************************************************"<<endl;
    cout<<"***                  欢迎使用实验室设备预约管理系统                    ***"<<endl;
    cout<<"************************************************************************"<<endl;
    cout<<"***                          请选择功能                               ***"<<endl;
    cout<<"************************************************************************"<<endl;
    cout<<"***                      1、查询实验室设备使用状态                    ***"<<endl;
    cout<<"***                      2、增加实验室设备                            ***"<<endl;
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

int main()
{
    while(true)                    //循环
    {

        switch(menu())
        {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
        case 9:
            break;
        }

        //暂停
        system("pause");

        //清屏
        system("cls");
    }
    return 0;
}