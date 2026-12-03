import std;
using namespace std;

class Account
{
protected:
    string accountNumber;
    string studentId;
    double balance;

public:
    Account(string accNum, string id, double initialBalance);

    virtual ~Account() = default;
    virtual void displayDetails() const;      //
    void deposit(double amount);              //
    virtual void withdraw(double amount) = 0; //
    virtual void applyMonthlyUpdate() = 0;    //
    double getBalance() const;                //
};

Account::Account(string accNum, string id, double initialBalance)
    : accountNumber(accNum), studentId(id), balance(initialBalance) {}

void Account::displayDetails() const
{
    cout << "[Account]: " << accountNumber
         << " | [Student ID]: " << studentId
         << " | [Balance]: UGX " << balance << "\n";
}

void Account::deposit(double amount)
{
    if (amount > 0)
    {
        balance += amount;
        // cout << "Deposited UGX " << amount << "\n";
    }
}

double Account::getBalance() const
{
    return balance;
}

class SavingsAccount : public Account
{
private:
    double interestRate;
    double transactionFee;

public:
    SavingsAccount(string accNum, string id, double balance, double rate, double fee);
    void applyTransactionFee();
    void setInterestRate(double rate);
    void withdraw(double amount) override;
    void applyMonthlyUpdate() override;
    void displayDetails() const override;
};

SavingsAccount::SavingsAccount(string accNum, string id, double balance, double rate, double fee = 20000.0)
    : Account(accNum, id, balance), interestRate(rate), transactionFee(fee) {}

void SavingsAccount::applyTransactionFee()
{
    balance -= transactionFee;
    cout << "Applied fee: UGX " << transactionFee << "\n";
}

void SavingsAccount::setInterestRate(double rate)
{
    interestRate = rate;
    // cout << "Interest rate updated to: " << interestRate << "\n";
}

void SavingsAccount::withdraw(double amount)
{
    if (amount + transactionFee > 0 && amount + transactionFee <= balance)
    {
        balance -= amount;
        applyTransactionFee();
        cout << "Withdrew UGX " << amount << "\n";
    }
    else
    {
        cout << "Withdrawal failed: Insufficient balance or invalid amount.\n";
    }
}

void SavingsAccount::applyMonthlyUpdate()
{
    double interest = balance * interestRate;
    balance += interest;
    cout << "[Savings] Added interest: UGX " << interest << "\n";
}

void SavingsAccount::displayDetails() const
{
    Account::displayDetails();
    cout << "Type: Savings Account (Rate: " << interestRate << ")\n";
}

class FixedDepositAccount : public Account
{
private:
    double fixedInterestRate;
    bool isMatured;
    int maturityPeriod; // in months

public:
    FixedDepositAccount(string accNum, string id, double balance, double rate, bool matured, int period);
    void setMaturityStatus(bool status);
    void applyMonthlyUpdate() override;
    void withdraw(double amount) override;
    void displayDetails() const override;
};

FixedDepositAccount::FixedDepositAccount(string accNum, string id, double balance, double rate, bool matured, int period)
    : Account(accNum, id, balance), fixedInterestRate(rate), isMatured(matured), maturityPeriod(period) {}

void FixedDepositAccount::setMaturityStatus(bool status)
{
    isMatured = status;
    // cout << "Maturity updated to: " << (status ? "Matured" : "Locked") << "\n";
}

void FixedDepositAccount::withdraw(double amount)
{
    if (isMatured)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdrew UGX " << amount << "\n";
        }
        else
        {
            cout << "Withdrawal failed: Insufficient balance or invalid amount.\n";
        }
    }
    else
    {
        cout << "Withdrawal failed: Account is locked until maturity.\n";
    }
}

void FixedDepositAccount::applyMonthlyUpdate()
{
    double simpleInterest = balance  * (1 + fixedInterestRate*maturityPeriod);
    balance += simpleInterest;
    cout << "[Fixed Deposit] Added simple interest: UGX " << simpleInterest << "\n";
}

void FixedDepositAccount::displayDetails() const
{
    Account::displayDetails();
    cout << "Type: Fixed Deposit Account (Rate: " << fixedInterestRate << ", Matured: " << (isMatured ? "Yes" : "No") << ", Period: " << maturityPeriod << " months)\n";
}

int main()
{
    SavingsAccount savingsAcc{"SAV-001", "2100012345", 250000.0, 0.04};
    // savingsAcc.setInterestRate(0.05); // Update interest rate for savings account
    // savingsAcc.withdraw(50000.0);
    FixedDepositAccount fixedDepositAcc{"DEP-002", "2100067890", 1500000.0, 0.09, false, 12};

    Account *accPtr;

    accPtr = &savingsAcc;
    accPtr->applyMonthlyUpdate();
    cout << "Updated Balance: UGX " << accPtr->getBalance() << "\n\n";

    accPtr = &fixedDepositAcc;
    accPtr->applyMonthlyUpdate();
    cout << "Updated Balance: UGX " << accPtr->getBalance() << "\n\n";

    accPtr->deposit(100000.0);
    cout << "New Balance: UGX " << accPtr->getBalance() << "\n\n";

    return 0;
}