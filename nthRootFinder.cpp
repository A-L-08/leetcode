class Solutions{

public:
	int newton_raphson(int x) { 
	/* this function should accept a functional expression for f(x) = 0,
	 either as a string or through some other method
	If string is passed, devise a method to automatically represent the 
	function and its derivative --  soln. symbolic differentiation
	*/
		// at present this is for nth root computation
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
	        return y;
	};

	double myPow(double x, int n) {
	        double prod = 1;
	        if (n<0) { // negative powers
	            if (x==0) {
	                return 0.0;
	            };
	            return 1/(myPow(x,-n));
	        }
	        else if (n==0) { // zero power 
	            return 1.0;
	        }
	        else {
	            for (int i=0;i<n;++i) { // positive powers
	                prod *= x;
	            };
	            return prod;
	        };// close power function
};// close class 

