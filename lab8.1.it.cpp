#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

bool HasPair(const char* str)
{
    for (int i = 0; str[i + 1] != 0; i++)
        if ((str[i] == 'S' && str[i + 1] == 'Q') || (str[i] == 'Q' && str[i + 1] == 'S'))
            return true;
    return false;
}

char* ReplacePairs(char* str)
{
    size_t len = strlen(str);
    char* tmp = new char[len * 3 + 1]; // запас місця
    char* t = tmp;
    tmp[0] = '\0';

    for (size_t i = 0; i < len; )
    {
        if ((str[i] == 'S' && str[i + 1] == 'Q') || (str[i] == 'Q' && str[i + 1] == 'S'))
        {
            strcat(t, "***");
            t += 3;
            i += 2;
        }
        else
        {
            *t++ = str[i++];
            *t = '\0';
        }
    }
    *t = '\0';
    strcpy(str, tmp);
    return tmp;
}

int main()
{
    char str[101];

    cout << "Enter string: ";
    cin.getline(str, 100);

    if (HasPair(str))
        cout << "There IS a pair 'SQ' or 'QS' in the string.\n";
    else
        cout << "There is NO pair 'SQ' or 'QS' in the string.\n";

    char* modified = ReplacePairs(str);

    cout << "Modified string: " << modified << endl;

    delete[] modified;
    return 0;
}
