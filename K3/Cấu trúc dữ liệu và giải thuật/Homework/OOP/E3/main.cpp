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

class Triangle {
    private:
        Point A;
        Point B;
        Point C;
    public:
        Triangle() { this->A = Point(0, 0); this->B = Point(0, 0); this->C = Point(0, 0); }
        Triangle(Point inpA, Point inpB, Point inpC) : A(inpA), B(inpB), C(inpC) {}
        
        void display() {
            cout << "A: "; this->A.display();
            cout << "B: "; this->B.display();
            cout << "C: "; this->C.display();
        }

        float calC() {
            return A.distance(B) + B.distance(C) + C.distance(A);
        }

        float calS() {
            float p = this->calC();
            float edgeA = A.distance(B);
            float edgeB = B.distance(C);
            float edgeC = C.distance(A);
            return sqrt(p*(p-edgeA)*(p-edgeB)*(p-edgeC));
        }
};

Shelter() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); cout.tie(NULL);

    float tempX, tempY;
    cout << "Nhap toa do A: "; 
    cin >> tempX >> tempY; 
    Point pA(tempX, tempY);
    cout << "Nhap toa do B: "; 
    cin >> tempX >> tempY; 
    Point pB(tempX, tempY);
    cout << "Nhap toa do C: "; 
    cin >> tempX >> tempY; 
    Point pC(tempX, tempY);
    Triangle tri(pA, pB, pC);

    tri.display();
    float triC = tri.calC();
    float triS = tri.calS();
    cout << "Chu vi: " << triC << "\n" << "Dien tich: " << triS;
}