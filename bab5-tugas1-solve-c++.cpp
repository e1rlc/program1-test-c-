#include<iostream>
#include<string>
using namespace std;

int main(){
  int package;
  int hour;
  bool member;
  string day;
  bool takeAway;
  int basePrice;
  int discount=0;
  int extraFee=0;
  int total;
  string bonus="None";

  cout << "Enter the package (1 = Economy, 2 = Regular, 3 = Premium) : ";
  cin >> package;
  cout << "Enter the hour (0-23) : ";
  cin >> hour;
  cout << "Is a member (1 = yes, 0 = no) : ";
  cin >> member;
  cout << "Enter the day (Senin/Selasa/Rabu/Kamis/Jumat/Sabtu/Minggu) : ";
  cin >> day;
  cout << "Take away (1 = yes, 0 = no) : ";
  cin >> takeAway;

  switch(package){
    case 1:
      basePrice=15000;
      if((hour>=7) && (hour<=9)){
        discount=2000;
      }else if((hour>=11) && (hour<=13)){
        discount=0;
      }else{
        discount=1000;
      }
      if((member) && ((day=="Sabtu") || (day=="Minggu"))){
        discount=discount+1500;
      }
      total=basePrice-discount+extraFee;
      cout << "Package : Economy" << endl;
      cout << "Base price : Rp" << basePrice << endl;
      cout << "Discount : Rp" << discount << endl;
      cout << "Additional fee : Rp" << extraFee << endl;
      cout << "Bonus : " << bonus << endl;
      cout << "Total : Rp" << total << endl;
      break;
    case 2:
      basePrice=22000;
      if(takeAway){
        extraFee=1000;
      }else{
        bonus="Free plain tea";
      }
      if((member) || ((day=="Rabu") && (hour>=11) && (hour<=13))){
        discount=2000;
      }
      total=basePrice-discount+extraFee;
      cout << "Package : Regular" << endl;
      cout << "Base price : Rp" << basePrice << endl;
      cout << "Discount : Rp" << discount << endl;
      cout << "Additional fee : Rp" << extraFee << endl;
      cout << "Bonus : " << bonus << endl;
      cout << "Total : Rp" << total << endl;
      break;
    case 3:
      basePrice=35000;
      if(hour>=17){
        bonus="Dessert";
      }else{
        bonus="Drink upgrade";
      }
      if((member) && ((day=="Jumat") || (day=="Minggu"))){
        discount=3000;
      }
      total=basePrice-discount+extraFee;
      cout << "Package : Premium" << endl;
      cout << "Base price : Rp" << basePrice << endl;
      cout << "Discount : Rp" << discount << endl;
      cout << "Additional fee : Rp" << extraFee << endl;
      cout << "Bonus : " << bonus << endl;
      cout << "Total : Rp" << total << endl;
      break;
    default:
      cout << "Invalid package" << endl;
  }

  return 0;
}