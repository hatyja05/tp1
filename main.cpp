#include <bits\stdc++.h>
#include "Phone.cpp"
using namespace std;
int main() {
    Phone myphone = Phone("red",227,"iphone");
    Phone urphone = Phone("pink",228,"samsung");

    cout << "Color myphone: " << myphone.getColor() << endl;
    cout << "Color urphone: " << urphone.getColor() << endl;
    

    myphone.setColor("orange");
    cout << "Color myphone setelah setColor: " << myphone.getColor() << endl;
    return 0;
}