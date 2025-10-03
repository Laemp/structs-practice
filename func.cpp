#include "structs.h"
#include <iostream>
#include <numbers>
#include <cmath>

using namespace std;

void readPoint(Point &p) {
    cout << "Enter the coordinates of the point" << endl;
    cin >> p.x >> p.y;
}

void printPoint(Point &p) {
    cout << "Point(" << p.x << ", " << p.y << ")" << endl;
}

void readCircle(Circle &c) {
    cout << "Enter the coordinates of the center of the circle and radius" << endl;
    cin >> c.center.x >> c.center.y >> c.r;
}

void printCircle(Circle &c) {
    cout << "Circle: center(" << c.center.x << ", " << c.center.y << "), radius = " << c.r << endl;
}

void lengthCircle(Circle &b) {
    cout << "Circumference length: " << 2 * std::numbers::pi * b.r << endl;
}

void areaCircle(Circle &b) {
    cout << "Circle area: " << std::numbers::pi * b.r * b.r << endl;
}


void readSquare(Square &s) {
    cout << "Enter the coordinates of the top-left corner of the square and the side length" << endl;
    cin >> s.topLeft.x >> s.topLeft.y >> s.side;
}

void printSquare(Square &s) {
    cout << "Square: top-left(" << s.topLeft.x << ", " << s.topLeft.y << "), side = " << s.side << endl;
}

void perimeterSquare(Square &s) {
    cout << "Square perimeter: " << 4 * s.side << endl;
}

void areaSquare(Square &s) {
    cout << "Square area: " << s.side * s.side << endl;
}


void PointInCircle(Point &p, Circle &c) {
    readPoint(p);
    readCircle(c);

    double dist = sqrt((p.x - c.center.x) * (p.x - c.center.x) + (p.y - c.center.y) * (p.y - c.center.y));
    if (dist <= c.r - 1e-5) {
        cout << "The point is inside the circle" << endl;
    } else {
        cout << "The point is not inside the circle" << endl;
    }
}

void PointInSquare(Point &p, Square &s) {
    readPoint(p);
    readSquare(s);

    if (p.x - s.topLeft.x >= 1e-5 && s.topLeft.x + s.side - p.x >= 1e-5 &&
        s.topLeft.y - p.y >= 1e-5 && p.y - (s.topLeft.y - s.side) >= 1e-5) {
        cout << "The point is inside the square" << endl;
    } else {
        cout << "The point is not inside the square" << endl;
    }
}


void PointOnCircle(Point &p, Circle &c) {
    readPoint(p);
    readCircle(c);

    double dist = sqrt((p.x - c.center.x) * (p.x - c.center.x) + (p.y - c.center.y) * (p.y - c.center.y));
    if (abs(dist - c.r) < 1e-5) {
        cout << "The point is on the circle" << endl;
    } else {
        cout << "The point is not on the circle" << endl;
    }
}

void PointOnSquare(Point &p, Square &s) {
    readPoint(p);
    readSquare(s);

    if ((abs(p.x - s.topLeft.x) < 1e-5 && p.y > s.topLeft.y - s.side - 1e-5 && p.y < s.topLeft.y + 1e-5) ||
        (abs(p.x - (s.topLeft.x + s.side)) < 1e-5 && p.y > s.topLeft.y - s.side - 1e-5 && p.y < s.topLeft.y + 1e-5) ||
        (abs(p.y - s.topLeft.y) < 1e-5 && p.x > s.topLeft.x - 1e-5 && p.x < s.topLeft.x + s.side + 1e-5) ||
        (abs(p.y - (s.topLeft.y - s.side)) < 1e-5 && p.x > s.topLeft.x - 1e-5 && p.x < s.topLeft.x + s.side + 1e-5)) {
        cout << "The point is on the square" << endl;
    } else {
        cout << "The point is not on the square" << endl;
    }
}


void CirclesIntersect(Circle &c1, Circle &c2) {
    readCircle(c1);
    readCircle(c2);

    double dist = sqrt((c1.center.x - c2.center.x) * (c1.center.x - c2.center.x) + (c1.center.y - c2.center.y) * (c1.center.y - c2.center.y));
    double modr = abs(c1.r - c2.r);
    double sumr = c1.r + c2.r;
    if (modr <= dist + 1e-5 && dist <= sumr + 1e-5) {
        cout << "Circles intersect" << endl;
    } else {
        cout << "Circles do not intersect" << endl;
    }
}

void SquaresIntersect(Square &s1, Square &s2) {
    readSquare(s1);
    readSquare(s2);
    
    if (s1.topLeft.x + s1.side <= s2.topLeft.x - 1e-5 || s2.topLeft.x + s2.side <= s1.topLeft.x - 1e-5 ||
        s1.topLeft.y - s1.side >= s2.topLeft.y + 1e-5 || s2.topLeft.y - s2.side >= s1.topLeft.y + 1e-5) {
        cout << "Squares do not intersect" << endl;
    } else {
        cout << "Squares intersect" << endl;
    }
}

void CircleSquareIntersect(Circle &c, Square &s) {
    readCircle(c);
    readSquare(s);

    if (s.topLeft.x + s.side <= c.center.x - c.r - 1e-5 || s.topLeft.x >= c.center.x + c.r + 1e-5 ||
        s.topLeft.y <= c.center.y - c.r - 1e-5 || s.topLeft.y - s.side >= c.center.y + c.r + 1e-5) {
        cout << "Circle and square do not intersect" << endl;
    } else {
        cout << "Circle and square intersect" << endl;
    }
}


void CircleInCircle(Circle &c1, Circle &c2) {
    readCircle(c1);
    readCircle(c2);

    double dist = sqrt((c1.center.x - c2.center.x) * (c1.center.x - c2.center.x) + (c1.center.y - c2.center.y) * (c1.center.y - c2.center.y));
    if (c2.r - c1.r - dist >= 1e-5) {
        cout << "Circle 1 is inside Circle 2" << endl;
    } else if (c1.r - c2.r - dist >= 1e-5) {
        cout << "Circle 2 is inside Circle 1" << endl;
    } else {
        cout << "Neither circle is inside the other" << endl;
    }
}

void SquareInSquare(Square &s1, Square &s2) {
    readSquare(s1);
    readSquare(s2);

    if (s1.topLeft.x >= s2.topLeft.x + 1e-5 && s1.topLeft.x + s1.side <= s2.topLeft.x + s2.side - 1e-5 &&
        s1.topLeft.y <= s2.topLeft.y - 1e-5 && s1.topLeft.y - s1.side >= s2.topLeft.y - s2.side + 1e-5) {
        cout << "Square 1 is inside Square 2" << endl;
    } else if (s2.topLeft.x >= s1.topLeft.x + 1e-5 && s2.topLeft.x + s2.side <= s1.topLeft.x + s1.side - 1e-5 &&
               s2.topLeft.y <= s1.topLeft.y - 1e-5 && s2.topLeft.y - s2.side >= s1.topLeft.y - s1.side + 1e-5) {
        cout << "Square 2 is inside Square 1" << endl;
    } else {
        cout << "Neither square is inside the other" << endl;
    }
}

void SquareInCircle(Square &s, Circle &c) {
    readSquare(s);
    readCircle(c);

    if (s.topLeft.x <= c.center.x + c.r - 1e-5 && s.topLeft.x + s.side >= c.center.x - c.r + 1e-5 &&
        s.topLeft.y <= c.center.y + c.r - 1e-5 && s.topLeft.y - s.side >= c.center.y - c.r + 1e-5 &&
        s.side * sqrt(2) <= 2 * c.r - 1e-5) {
        cout << "The square is inside the circle" << endl;
    } else {
        cout << "The square is not inside the circle" << endl;
    }
}

void CircleInSquare(Circle &c, Square &s) {
    readCircle(c);
    readSquare(s);

    if (c.center.x - c.r >= s.topLeft.x + 1e-5 && c.center.x + c.r <= s.topLeft.x + s.side - 1e-5 &&
        c.center.y + c.r <= s.topLeft.y - 1e-5 && c.center.y - c.r >= s.topLeft.y - s.side + 1e-5) {
        cout << "The circle is inside the square" << endl;
    } else {
        cout << "The circle is not inside the square" << endl;
    }
}