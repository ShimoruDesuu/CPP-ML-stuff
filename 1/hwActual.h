#include <iostream>
#include <Eigen/Dense>

using Eigen::VectorXd;
using Eigen::RowVectorXd;
using Eigen::MatrixXd;

int sign(double);
double signed_dist(VectorXd, VectorXd, double);
int positive(VectorXd, VectorXd, double);

class hw1_4 {
	public:
	hw1_4();
	MatrixXd data(2, 5);
	RowVectorXd labels(5);
	VectorXd th(2);
	double th0;
	VectorXd A(5);
};
