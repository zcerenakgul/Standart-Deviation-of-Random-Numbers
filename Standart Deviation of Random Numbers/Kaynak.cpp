#include <iostream>
#include <cmath>
#include <ctime>
using namespace std;


double calculatemean(int array[1000]) {
	double sum = 0, mean;
	srand(time(0));
	for (int i = 0; i < 1000; i++) {
		array[i] = rand() % 1000;
		sum += array[i];
	}

	return mean = sum / 1000;
}

double calculatevariance(int array[1000], double mean) {
	double squarediff = 0;
	for (int i = 0; i < 1000; i++) {

		squarediff += pow(array[i] - mean, 2);
	}
	return squarediff / 1000;
}

double calculatestddev(double variance) {
	double stddev;
	return stddev = sqrt(variance);
}

int main() {

	int array[1000];

	double mean = calculatemean(array);
	cout << "Mean: " << mean << endl;

	double variance = calculatevariance(array, mean);
	cout << "Variance: " << variance << endl;

	double stddev = calculatestddev(variance);
	cout << "Standart Deviation: " << stddev << endl;

	return 0;
}
