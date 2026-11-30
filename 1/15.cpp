#include <iostream>
#include <Eigen/Dense>

using Eigen::MatrixXd;
using Eigen::RowVectorXd;
using Eigen::VectorXd;

int score(MatrixXd data, RowVectorXd labels, VectorXd th, double th0){
	return (((th.transpose() * data).array() + th0).sign() == labels.array()).matrix().count();
}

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
	std::cout << score(data, labels, th, th0) << std::endl;
}
