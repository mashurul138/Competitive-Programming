#include <iostream>
#include <sstream>
#include <string>

using namespace std;

void extractdata(string &inputd, string &inputt, int &day, int &hour, int &min, int &sec)
{
    string temp;
    stringstream ss1(inputd), ss2(inputt);
    ss1 >> temp >> day;
    char colon;
    ss2 >> hour >> colon >> min >> colon >> sec;
}

int main()
{
    string input1, input2, input3, input4;
    getline(cin, input1);
    getline(cin, input2);
    getline(cin, input3);
    getline(cin, input4);
    int day1, day2, hour1, hour2, min1, min2, sec1, sec2, day, hour, min, sec;
    extractdata(input1, input2, day1, hour1, min1, sec1);
    extractdata(input3, input4, day2, hour2, min2, sec2);
    if (sec2 >= sec1)
    {
        sec = sec2 - sec1;
    }
    else
    {
        sec = (60 + sec2) - sec1;
        min2--;
    }
    if (min2 >= min1)
    {
        min = min2 - min1;
    }
    else
    {
        min = (60 + min2) - min1;
        hour2--;
    }
    if (hour2 >= hour1)
    {
        hour = hour2 - hour1;
    }
    else
    {
        hour = (24 + hour2) - hour1;
        day2--;
    }
    day = day2 - day1;
    cout << day << " dia(s)" << endl;
    cout << hour << " hora(s)" << endl;
    cout << min << " minuto(s)" << endl;
    cout << sec << " segundo(s)" << endl;
    return 0;
}
