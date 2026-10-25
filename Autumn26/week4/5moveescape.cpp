#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>


int main() {
    // Seed the random number generator
    std::srand(std::time(NULL));

    // Generate random coordinates from 2 to 7
    int x = std::rand() % 6 + 2;
    int y = std::rand() % 6 + 2;
    int x0=x, y0=y;
    // Generate and display a random starting position
    int cnt=0;
    // Initialise the move counter
    std::cout << "current position   " << x << " " << y << std::endl;
    int x2, y2;

    while(x*y!=1 && x*y!=64 && !(x==1 && y==8) && !(x==8 && y==1)){
        if(cnt==5){
            std::cout << "too much move, try again" << std::endl;
            cnt=0;
            x=x0;
            y=y0;
            std::cout << "current position   " << x << " " << y << std::endl;
        }
        std::cout << "jump to   ";
        std::cin >> x2 >> y2;
    
    // While the knight has not reached a corner square:
        // Read destination coordinates from the user
        int sqrlen= std::pow((x - x2), 2) + std::pow((y - y2), 2);
        if(sqrlen==5){
            std::cout<< "valid move!" << std::endl;
            x=x2;
            y=y2;
        }
        else{
            std::cout<< "not valid move";
            return 0;
        }
        // If the move is valid:
            // Update position, increment move counter, display new position

        // Otherwise:
            // Display invalid move message
        cnt++;
        std::cout << "now point   " << x << " " << y << std::endl;
        
    }
    std::cout << "total move    " << cnt << std::endl;
    // Display the total number of valid moves
    // taken to reach a corner square.
}