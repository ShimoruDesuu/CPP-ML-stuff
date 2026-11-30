#include <iostream>
#include <Eigen/Dense>

using Eigen::MatrixXd;
using Eigen::RowVectorXd;
using Eigen::VectorXd;

int main(){
	MatrixXd data(2,5);
	data << 1, 1, 2, 1, 2,
	        2, 3, 1,-1,-1;
	RowVectorXd labels(5);
	labels << -1, -1, 1, 1, 1;
	VectorXd th(2);
	th << 1,
	      1;
	double th0 = -2;

	auto A = ((th.transpose() * data).array() + th0).sign();

	std::cout << A << '\n';

	auto A1 = (A.array() == labels.array());
	
	std::cout << A1 << '\n';
}
