#include <bits/stdc++.h>
using namespace std;
class Phone{
    private:
    string color;
    int weight;
    string brand;

    
    public:
    Phone ( string color, int size, string brand) {
        this->color = color;
        this->weight = weight;
        this->brand =brand;
        

    }
    string getColor() {
        return color;

    }
    void setColor (string color) {
        this->color =color;

    }
    ~Phone (){}


};