#include <iostream>
#include <fstream>
using namespace std;

const char* FILENAME = "C:\\Users\\Admin\\Documents\\pont.txt";

class point
{
private:
	int x, y, z;
public:
	point() : x(0), y(0), z(0) {}
	point(int x1, int y1, int z1) : x(x1), y(y1), z(z1) {}
	void input()
	{
		cout << "Enter x: "; cin >> x;
		cout << "Enter y: "; cin >> y;
		cout << "Enter z: "; cin >> z;
	}
	void output()
	{
		cout << "x: " << x << ", y: " << y << ", z: " << z << endl;
	}
	void saveToFile()
	{
		ofstream out(FILENAME, ios_base::app);
		out << x;
		out << ":";
		out << y;
		out << ":";
		out << z;
		out << "|";
		out.close();
	}
	void fillFromFile(int xF, int yF, int zF)
	{
		x = xF;
		y = yF;
		z = zF;
	}
	void readFromFile(point*& points, int& size)
	{
		ifstream file_in(FILENAME, ios_base::in);
		char buff1[250], buff2[250], buff3[250];
		int count = 0;
		while (file_in.peek() != EOF) {
			file_in.getline(buff1, 250, ':');
			file_in.getline(buff2, 250, ':');
			file_in.getline(buff3, 250, '|');
			if (file_in.gcount() > 1)
				count++;
		}
		file_in.clear();
		file_in.seekg(0, ios::beg);
		delete[] points;
		points = new point[count];
		size = count;
		int idx = 0;
		while (idx < size && file_in.peek() != EOF) {
			file_in.getline(buff1, 250, ':');
			file_in.getline(buff2, 250, ':');
			file_in.getline(buff3, 250, '|');
			if (file_in.gcount() > 1) {
				points[idx].fillFromFile(atoi(buff1), atoi(buff2), atoi(buff3));
				idx++;
			}
		}
	}
};

int main()
{
	point p(0, 0, 0);
	p.input();
	p.output();
	p.saveToFile();
	point* points = nullptr;
	int size = 0;
	p.readFromFile(points, size);
	delete[] points;
}

