#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <random>

int main(){
	std::ifstream data("data.csv");
	std::ifstream labels("labels.csv");
	std::ofstream shuffledData("shuffleddata.csv");
	std::ofstream shuffledLabels("shuffledlabels.csv");

	std::string buffer;
	std::vector<std::string> dataList;

	while(std::getline(data, buffer))
		dataList.push_back(buffer);

	std::vector<std::string> labelsList;

	while(std::getline(labels, buffer))
		labelsList.push_back(buffer);

	std::vector<int> indices;
	int i = dataList.size();

	while(i--)
		indices.push_back(i);

	std::random_device rd;
	std::mt19937 gen(rd());

	std::shuffle(indices.begin(), indices.end(), gen);

	for(int n : indices){
		shuffledData << dataList[n] << '\n';
		shuffledLabels << labelsList[n] << '\n';
	}

	data.close();
	labels.close();
	shuffledData.close();
	shuffledLabels.close();

	return 0;
}
