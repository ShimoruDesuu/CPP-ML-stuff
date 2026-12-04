#include <Eigen/Dense>
#include <iostream>

using Eigen::MatrixXd;

class LinearClassifier {
	MatrixXd theta;
	MatrixXd theta_0;
	public:
	LinearClassifier(MatrixXd theta, MatrixXd theta_0) : theta(theta), theta_0(theta_0) {}
	MatrixXd hypothesis(MatrixXd x){
		return ((theta.transpose() * x) + theta_0.replicate(theta_0.rows(), theta_0.cols())).array().sign();
	}
};

