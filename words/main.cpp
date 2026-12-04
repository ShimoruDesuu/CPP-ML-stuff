#include "linearClassifier.h"
#include <iostream>
#include <bitset>

using Eigen::VectorXd;

VectorXd parse(std::string s, int size){
	VectorXd result = VectorXd::Zero(size);
	
	for(int i = 0; i < s.length() && i < (size / 8); i++){
		std::bitset<8> buffer(s[i]);
		for(int j = 0; j < 8; j++)
			result((i*8)+j) = buffer[j];
	}
	return result;
}

int main(){
	int featureSize = 30*8;
	LinearClassifier lc(VectorXd::Random(featureSize), VectorXd::Random(1));

	std::string sample = "kind of positive atitude";

	std::cout << parse(sample, featureSize) << std::endl;
	std::cout << lc.hypothesis(parse(sample, featureSize)) << std::endl;
}
