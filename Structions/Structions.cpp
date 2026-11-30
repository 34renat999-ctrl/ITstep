#include <iostream>
using namespace std;

struct washing_machine
{
    char manufacturer[100];
    char color[25];
    int width;
    int length;
    int height;
    int power_draw;
    int spin_speed;
    int temp;


};

void Show(washing_machine& washing_machine)
{
    cout << "Manufacturer: " << washing_machine.manufacturer << endl;
    cout << "Color: " << washing_machine.color << endl;
    cout << "Width: " << washing_machine.width << endl;
    cout << "Length: " << washing_machine.length << endl;
    cout << "Height: " << washing_machine.height << endl;
    cout << "Power draw: " << washing_machine.power_draw << endl;
    cout << "Spin speed: " << washing_machine.spin_speed << endl;
    cout << "Peak temperature: " << washing_machine.temp << endl;
}
int main()
{
    washing_machine one = { "Bosch", "White",60, 55, 85, 2000, 1200, 90 };
    Show(one);

}
