#include <Eigen/Dense>

using Eigen::MatrixXd;

class LinearClassifier {
        MatrixXd theta;
        MatrixXd theta_0;
        public:
        LinearClassifier(MatrixXd, MatrixXd); 
        MatrixXd hypothesis(MatrixXd);
};
