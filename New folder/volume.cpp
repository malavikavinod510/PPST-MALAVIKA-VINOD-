#include<iostream>
using namespace std;        
class Volume
{
    private:
        float length;
        float breadth;
        float height;
    public:
        Volume(float l, float b, float h)
        {
            length = l;
            breadth = b;
            height = h;
        }
        float calculateVolume()
        {
            return length * breadth * height;
        }
};