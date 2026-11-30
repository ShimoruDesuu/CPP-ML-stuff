#include <iostream>
#include <Eigen/Dense>
#include <cmath>

using Eigen::MatrixXd;
using Eigen::VectorXd;
using Eigen::RowVectorXd;

MatrixXd tp(MatrixXd &x){
	return x.transpose();
}

RowVectorXd rv(VectorXd &value_list){
	return value_list.transpose();
}

double length(VectorXd &col_v){
	return sqrt(col_v.cwiseProduct(col_v).sum());
}

VectorXd normalize(VectorXd &col_v){
	return col_v / length(col_v);
}

int main(){
	MatrixXd A(2, 3);
	A << 1, 2, 3,
	     4, 5, 6;
	VectorXd B(4);
	B << 1, 2, 3, 4;

	std::cout << normalize(B) << std::endl;
	


	return 0;
}
