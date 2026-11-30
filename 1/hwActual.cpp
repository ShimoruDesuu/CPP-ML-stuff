#include "hwActual.h"

int sign(double x){
        if(x > 0) return 1;
        if(x < 0) return -1;
        return 0;
}

double signed_dist(VectorXd x, VectorXd th, double th0){
        return (th.transpose() * x + th0) / th.norm();
}

int positive(VectorXd x, VectorXd th, double th0){
        return sign(signed_dist(x, th, th0));
}

hw1_4::data << 1, 1, 2, 1, 2,
	       2, 3, 1,-1,-1;

hw1_4::labels << -1,
		 -1,
		  1,
		  1,
		  1;

hw1_4::th << 1, 1;
hw1_4::th0 = -2;

hw1_4::A = (hw1_4::th.transpose() * hw1_4::data + hw1_4::th0).unaryExpr(positive);
