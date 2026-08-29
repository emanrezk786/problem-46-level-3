#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct SClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};
vector <string> SplitString(string S1, string Delim)
{
    vector <string> VString;

    short Pos = 0;
    string SWord;

    while ((Pos = S1.find(Delim)) != std::string::npos)
    {
        SWord = S1.substr(0, Pos);

        if (SWord != "")
        {
            VString.push_back(SWord);
        }

        S1.erase(0, Pos + Delim.length());
    }

    if (S1 != "")
    {
        VString.push_back(S1);
    }

    return VString;
}
SClient ConvertLineToRecord(string StLine, string Seperator = "#//#")
{
    SClient Client;
    vector <string> VClientData;

    VClientData = SplitString(StLine, Seperator);

    Client.AccountNumber = VClientData[0];
    Client.PinCode = VClientData[1];
    Client.Name = VClientData[2];
    Client.Phone = VClientData[3];
    Client.AccountBalance = stod(VClientData[4]);

    return Client;
}
void PrintClientRecord(SClient Client)
{
    cout << "\n\n The Following is The Extracted Client Record: \n";
    cout << "\n Account Number: " << Client.AccountNumber;
    cout << "\n Pin Code: " << Client.PinCode;
    cout << "\n Name: " << Client.Name;
    cout << "\n Phone: " << Client.Phone;
    cout << "\n Account Balance: " << Client.AccountBalance;
}
int main()
{
    string StLine = " A150#//#1234#//#Eman Rezk Daif#//#79o28834758#//#5270.00000 ";

    cout << "\n Line Record is: \n" << StLine;

    SClient Client = ConvertLineToRecord(StLine);

    PrintClientRecord(Client);

    cout << endl;

    return 0;
}


