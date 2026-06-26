#include <iostream>

using namespace std;

char upperToLowerCase(char ch)
{
    if (ch >= 'a' && ch <= 'z')
    {
        return ch; // already lowercase
    }
    else
    {
        char temp = ch - 'A' + 'a'; // compute lowercase
        return temp;
    }
}

bool checkPallindrome(char arr[], int n)
{
    int start = 0;
    int end = n - 1;

    while (start <= end)
    {
        // if(arr[start] != arr[end])
        // { // It is Case Sensitive.
        //     return false;
        // }
        if(upperToLowerCase(arr[start]) != upperToLowerCase(arr[end])){ // for not case sensitive
            return false;
        }
        else
        {
            start++;
            end--;
        }
    }
    return true;
}

void reverse(char name[], int n)
{
    int start = 0;
    int end = n - 1;
    while (start <= end)
    {
        swap(name[start], name[end]);
        start++;
        end--;
    }
}

int getLength(char name[])
{
    int count = 0;

    for (int i = 0; name[i] != '\0'; i++)
    {
        count++;
    }

    return count;
}

int main()
{

    /*
    char name[20];

    cout << "Enter your Name : " << endl;
    cin >> name;

    cout << "Your name is : " ;
    cout << name << endl;
    */

    /*

    char name[20];

    cout << "Enter your Name : " << endl;
    cin >> name;
    name[2]='\0';

    cout << "Your name is : " ;
    cout << name << endl;
    */

    /*
    char name[20];

    cout << "Enter your Name : " << endl;
    cin >> name;

    cout << "Length = " << getLength(name) << endl;
    */

    /*
    char name[20];

     cout << "Enter your Name : " << endl;
     cin >> name;

     cout << "Your name is : " ;
     cout << name << endl;

     int length = getLength(name);

     reverse(name,length);

     cout << "Your name is : " ;
     cout << name << endl;
    */

    /*
     */
    char name[20];

    cout << "Enter your Name : " << endl;
    cin >> name;

    cout << "Your name is : ";
    cout << name << endl;

    int length = getLength(name);

    reverse(name, length);

    cout << "The given string is pallindrome or not ? : ";
    cout << checkPallindrome(name, length);

    /*
    cout << "The char is : " << upperToLowerCase('b')<< endl;
    cout << "The char is : " << upperToLowerCase('C')<< endl;
     */

    return 0;
}