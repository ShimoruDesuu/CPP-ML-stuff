#include <iostream>
#include <Eigen/Dense>

using Eigen::VectorXd;
using Eigen::MatrixXd;
using Eigen::RowVectorXd;

std::pair<VectorXd, double> best_separator(MatrixXd data, RowVectorXd labels, MatrixXd ths, RowVectorXd th0s){
	//5 x 10
	auto output = ((ths.transpose() * data).colwise() + th0s.transpose()).transpose().array().sign().cast<double>();
	//5 x 10
	auto score = (output.array() == labels.transpose().replicate(labels.rows(), output.cols()).array()).colwise().count();
	//auto maxScore = score.max();
	//std::cout << output << '\n';
	//std::cout << labels << '\n';
	//std::cout << score;
	int maxIndex;
	double highscore = score.maxCoeff(&maxIndex);
	//std::cout << maxIndex << '\n' << highscore << '\n';
	return {ths.col(maxIndex), th0s(maxIndex)};
}

int main(){
	MatrixXd data(2, 5);
	RowVectorXd labels(5);
	MatrixXd ths(2,10);
	RowVectorXd th0s(10);
	data << 1, 1, 2, 1, 2,
	        2, 3, 1,-1,-1;
	labels << -1,-1, 1, 1, 1;
	ths << 0.98645534, -0.02061321, -0.30421124, -0.62960452, 0.61617711, 0.17344772, -0.21804797, 0.26093651, 0.47179699, 0.32548657,
	       0.87953335, 0.39605039, -0.1105264, 0.71212565, -0.39195678, 0.00999743, -0.88220145, -0.73546501, -0.7769778, -0.83807759;
	th0s << 0.65043158, 0.61626967, 0.84632592, -0.43047804, -0.91768579, -0.3214327, 0.0682113, -0.20678004, -0.33963784, 0.74308104;

	auto out = best_separator(data, labels, ths, th0s);

	std::cout << out.first << '\n';
	std::cout << out.second << '\n';
}
