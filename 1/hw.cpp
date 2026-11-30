#include <iostream>
#include <Eigen/Dense>
#include "hwActual.h"

using Eigen::VectorXd;

int main(){
	/*
	std::cout << "Test 01: \n";
	{
		VectorXd x(2), th(2);
		x << 0, 0;
		th << 3, 4;
		double th0 = 5;
		std::cout << signed_dist(x, th, th0) << std::endl;
	}
	std::cout << "Test 02: \n";
	{	
		VectorXd x(2), th(2);
		x << 2, 3;
		th << 3, 4;
		double th0 = 5;
		std::cout << signed_dist(x, th, th0) << std::endl;
	}
	std::cout << "Test 03: \n";
	{
		VectorXd x(2), th(2);
		x << 2, 3;
		th << 3, 4;
		double th0 = -5;
		std::cout << signed_dist(x, th, th0) << std::endl;	
	}
	std::cout << "Test 04:\n";
	{
		VectorXd x(2), th(2);
		x << 2, 3;
		th << -3, -4;
		double th0 = 5;
		std::cout << signed_dist(x, th, th0) << std::endl;	
	}
	*/
	/*	
	std::cout << "Test 01: \n";
	{
		VectorXd x(2), th(2);
		x << 0, 0;
		th << 3, 4;
		double th0 = 5;
		std::cout << positive(x, th, th0) << std::endl;
	}
	std::cout << "Test 02: \n";
	{	
		VectorXd x(2), th(2);
		x << 2, 3;
		th << 3, 4;
		double th0 = 5;
		std::cout << positive(x, th, th0) << std::endl;
	}
	std::cout << "Test 03: \n";
	{
		VectorXd x(2), th(2);
		x << 2, 3;
		th << -3, -4;
		double th0 = 5;
		std::cout << positive(x, th, th0) << std::endl;	
	}
	std::cout << "Test 04:\n";
	{
		VectorXd x(2), th(2);
		x << 2, 3;
		th << -3, -4;
		double th0 = 5;
		std::cout << positive(x, th, th0) << std::endl;	
	}
	*/
	std::cout << "Test 01: \n";
	{
		std::cout << hw1_4::A << '\n';
	}
}
