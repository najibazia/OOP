#include<iostream>
#include<string>
using namespace std;
class Date{
    private:
        int Day;
        int Month;
        int Year;
    public:
        Date(int day , int month , int year){
            Day = day;
            Year = year;
            if (Month <= 12 && Month >=1){
                Month = month;
            }else{
                Month = 1;
            }
        }
        string formatDate(){
            return to_string(Day) + "/" + to_string(Month) + "/" + to_string(Year);
        }
        void SetDate(int day){
            Day = day;
        }
        int GetDate(){
            return Day;
        }
        void SetMonth(int month){
            Month = month;
        }
        int GetMonth(){
            return Month;
        }
        void SetYear(int year){
            Year = year;
        }
        int GetYear(){
            return Year;
        }
};
int main(){
    Date date(3, 3, 2026);
    cout << date.formatDate() << endl;
    date.SetDate(17);
    cout << date.formatDate() << endl;
    date.SetMonth(15);
    cout << date.formatDate() << endl;
    return 0;
}