#include <iostream>
#include <iomanip>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

enum TransactionResult
{
    TRANSACTION_SUCCESS,
    TRANSACTION_INVALID_AMOUNT,
    TRANSACTION_INSUFFICIENT_BALANCE
};

class BankAccount
{
private:
    string customerName;
    int age;
    string id;
    string accountNumber;
    double balance;
    vector<string> transactions;

    static string formatAmount(double amount)
    {
        ostringstream output;
        output << fixed << setprecision(2) << amount;
        return output.str();
    }

public:
    BankAccount(const string& name, int customerAge, const string& customerId,
                const string& accountNo, double initialBalance)
    {
        customerName = name;
        age = customerAge;
        id = customerId;
        accountNumber = accountNo;
        balance = initialBalance;
    }

    TransactionResult deposit(double amount)
    {
        if (!(amount > 0))
            return TRANSACTION_INVALID_AMOUNT;

        balance += amount;
        transactions.push_back("Deposit: $" + formatAmount(amount));
        return TRANSACTION_SUCCESS;
    }

    TransactionResult withdraw(double amount)
    {
        if (!(amount > 0))
            return TRANSACTION_INVALID_AMOUNT;

        if (amount > balance)
            return TRANSACTION_INSUFFICIENT_BALANCE;

        balance -= amount;
        transactions.push_back("Withdrawal: $" + formatAmount(amount));
        return TRANSACTION_SUCCESS;
    }

    const string& getCustomerName() const { return customerName; }
    int getAge() const { return age; }
    const string& getId() const { return id; }
    const string& getAccountNumber() const { return accountNumber; }
    double getBalance() const { return balance; }

    const vector<string>& getTransactions() const
    {
        return transactions;
    }
};

int readInt(const string& prompt)
{
    int value;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Invalid input. Please enter a whole number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

double readDouble(const string& prompt)
{
    double value;

    while (true)
    {
        cout << prompt;

        if (cin >> value)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }

        cout << "Invalid input. Please enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

string readLine(const string& prompt)
{
    string value;
    cout << prompt;
    getline(cin, value);
    return value;
}

void showTransactionResult(TransactionResult result)
{
    switch (result)
    {
        case TRANSACTION_SUCCESS:
            cout << "Transaction completed successfully.\n";
            break;

        case TRANSACTION_INVALID_AMOUNT:
            cout << "Amount must be greater than zero.\n";
            break;

        case TRANSACTION_INSUFFICIENT_BALANCE:
            cout << "Insufficient balance.\n";
            break;
    }
}

int main()
{
    cout << "===== BANK MANAGEMENT SYSTEM =====\n";

    string name = readLine("Enter customer name: ");

    int age;
    do
    {
        age = readInt("Enter age: ");
        if (age <= 18)
            cout << "Age must be greater than 18.\n";
    } while (age <= 18);

    string id = readLine("Enter ID: ");
    string accountNumber = readLine("Enter account number: ");

    double initialBalance;
    do
    {
        initialBalance = readDouble("Enter initial balance: $");
        if (!(initialBalance >= 0))
            cout << "Initial balance cannot be negative.\n";
    } while (!(initialBalance >= 0));

    BankAccount account(name, age, id, accountNumber, initialBalance);
    cout << "\nAccount created successfully!\n";

    int choice;

    do
    {
        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Deposit cash\n";
        cout << "2. Withdraw cash\n";
        cout << "3. Display account information\n";
        cout << "4. Check balance\n";
        cout << "5. View transaction history\n";
        cout << "6. Exit\n";

        choice = readInt("Enter your choice: ");

        switch (choice)
        {
            case 1:
            {
                double amount = readDouble("Enter amount to deposit: $");
                showTransactionResult(account.deposit(amount));
                break;
            }

            case 2:
            {
                double amount = readDouble("Enter amount to withdraw: $");
                showTransactionResult(account.withdraw(amount));
                break;
            }

            case 3:
                cout << "\n----- ACCOUNT INFORMATION -----\n";
                cout << "Customer: " << account.getCustomerName() << '\n';
                cout << "Age: " << account.getAge() << '\n';
                cout << "ID: " << account.getId() << '\n';
                cout << "Account number: " << account.getAccountNumber() << '\n';
                cout << fixed << setprecision(2);
                cout << "Balance: $" << account.getBalance() << '\n';
                break;

            case 4:
                cout << fixed << setprecision(2);
                cout << "Current balance: $" << account.getBalance() << '\n';
                break;

            case 5:
            {
                const vector<string>& log = account.getTransactions();

                cout << "\n----- TRANSACTION HISTORY -----\n";

                if (log.empty())
                {
                    cout << "No transactions available.\n";
                }
                else
                {
                    vector<string>::size_type i;
                    for (i = 0; i < log.size(); ++i)
                    {
                        cout << i + 1 << ". " << log[i] << '\n';
                    }
                }
                break;
            }

            case 6:
                cout << "Thank you for using our Bank System!\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}