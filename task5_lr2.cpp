#include <iostream>

int main()
{
    int X, Y;
    std::cin >> X >> Y;
    if (X > Y) std::cout << "amnam: " << X;
    else {
        if (Y > X) std::cout << "ne amnam: " << Y;
 
        else std::cout << "RAVNI";
     }
        return 0;
 }
