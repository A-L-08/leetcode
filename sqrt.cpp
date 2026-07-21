//COMPUTING  THE SQUARE ROOT OF THE INPUT VALUE WITHOUT USING DEFAULT PACKAGES OR OPERATORS 
// INCORPORATED THE NEWTON- RAPHSON METHOD TO SOLVE FOR THE ROOTS OF FUNCTIONS

#include <cmath>
class Solution {
public:
    int mySqrt(int x) {
        // start with an inital guess for xn+1
        double tol = 1.0*1e-9;
        double y = 1.0*x/3; double y_new = 0.0; //initial guess for y
        // Apply iterative newton solver 
        double err = y_new - y;
        int max_iter = 1000; int iter = 1;
        while (abs(err)>tol && iter<max_iter){ // iterate until error is less than tolerance
            y_new = y - (y*y-x)/(2*y); // x_n+1 = x_n - f(x_n)/f'(x_n)
            err = y_new - y;
            y = y_new;
            iter += 1;
        }; // close while loop
        return floor(y);
    }; // close function
}; //close classs


  
