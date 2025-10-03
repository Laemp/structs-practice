#include "structs.h"
#include "func.h"

int main() {
    Point P;
    Circle C, C1, C2;
    Square S, S1, S2;

    readPoint(P);
    printPoint(P);

    readCircle(C);
    printCircle(C);
    lengthCircle(C);
    areaCircle(C);

    readSquare(S);
    printSquare(S);
    perimeterSquare(S);
    areaSquare(S);
    
    PointInCircle(P, C);
    PointInSquare(P, S);

    PointOnCircle(P, C);
    PointOnSquare(P, S);

    CirclesIntersect(C1, C2);
    SquaresIntersect(S1, S2);
    CircleSquareIntersect(C, S);

    CircleInCircle(C1, C2);
    SquareInSquare(S1, S2);
    SquareInCircle(S, C);
    CircleInSquare(C, S);
}