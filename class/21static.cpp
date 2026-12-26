```cpp
#include<iostream>
using namespace std;

class BankAccount
{
    int initialAmt;
    int depositAmt;
    static int totalDeposit;

public:
    void getdata(int, int);
    void total();
    static int getTotal();
};

int BankAccount::totalDeposit=0;

void BankAccount::getdata(int x, int y)
{
    initialAmt=x;
    depositAmt=y;
    totalDeposit+=y;
}

void BankAccount::total()
{
    cout<<"Total Amount in One Account = "
        <<initialAmt+depositAmt<<endl;
}

int BankAccount::getTotal()
{
    return totalDeposit;
}

int main()
{
    BankAccount A, B;

    A.getdata(1000, 5000);
    B.getdata(1000, 10000);

    A.total();
    B.total();

    cout<<"Total Deposits in Bank = "
        <<BankAccount::getTotal();

    return 0;
}
```