#include "structs.h"

void readPoint(Point &p);
void printPoint(Point &p);

void readCircle(Circle &c);
void printCircle(Circle &c);
void lengthCircle(Circle &c);
void areaCircle(Circle &c);

void readSquare(Square &s);
void printSquare(Square &s);
void perimeterSquare(Square &s);
void areaSquare(Square &s);

void PointInCircle(Point &p, Circle &c);
void PointInSquare(Point &p, Square &s);

void PointOnCircle(Point &p, Circle &c);
void PointOnSquare(Point &p, Square &s);

void CirclesIntersect(Circle &c1, Circle &c2);
void SquaresIntersect(Square &s1, Square &s2);
void CircleSquareIntersect(Circle &c, Square &s);

void CircleInCircle(Circle &c1, Circle &c2);
void SquareInSquare(Square &s1, Square &s2);
void SquareInCircle(Square &s, Circle &c);
void CircleInSquare(Circle &c, Square &s);