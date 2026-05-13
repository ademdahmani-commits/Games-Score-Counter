#pragma once
#include <iostream>
class clsScreen
{

protected:
    static void _DrawScreenHeader(string Title, string SubTitle = "")
    {
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t  " << Title;
        cout << "\n\t\t\t\t\t______________________________________"<<endl;
        if (SubTitle != "")
        {
            cout << "\n\n\t\t\t\t\t  " << SubTitle;
        }
    }
};

