#include <bits/stdc++.h>
#define Shelter main
using namespace std;

class Point {
    private: 
        float x;
        float y;
    public: 
        Point() {};
        Point(float inpX, float inpY) : x(inpX), y(inpY) {}
        void display() {
            cout << '(' << this->x << ',' << this->y << ')' << "\n";
        }

        void setX(float inpX) {
            this->x = inpX;
        }

        void setY(float inpY) {
            this->y = inpY;
        }

        float getX() {
            return this->x;
        }

        float getY() {
            return this->y;
        }

        float distance(Point desP) {
            return sqrt(pow(desP.x - this->x, 2) + pow(desP.y - this->y, 2));
        }
};

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);

    Point p1(4.3, 5);
    Point p2(1, 2.4);

    cout << "Toa do diem 1: "; p1.display();
    cout << "Toa do diem 2: "; p2.display();

    float dist = p1.distance(p2);
    cout << "Khoang cach tu diem 1 toi diem 2: " << dist;
}