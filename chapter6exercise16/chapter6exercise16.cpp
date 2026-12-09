#include <iostream>
#include <iomanip>
using namespace std;

// Function to calculate the new population
double newPopulation(double P, double B, double D)
{
	return P * (1 + B) * (1 - D);
}

int main()
{
	double population, birthRate, deathRate;
	int years;

	cout << "Enter starting population: ";
	cin >> population;

	while (population < 2)
	{
		cout << "Enter a population of at least 2: ";
		cin >> population;
	}

	cout << "Enter annual birth rate: ";
	cin >> birthRate;

	while (birthRate < 0)
	{
		cout << "Enter a valid birth rate: ";
		cin >> birthRate;
	}

	cout << "Enter annual death rate: ";
	cin >> deathRate;

	while (deathRate < 0 || deathRate > 1)
	{
		cout << "Enter a valid death rate: ";
		cin >> deathRate;
	}

	cout << "Enter number of years: ";
	cin >> years;

	while (years < 1)
	{
		cout << "Enter at least 1 year: ";
		cin >> years;
	}

	cout << fixed << setprecision(0);

	cout << "Starting population: "
		<< population << endl;

	for (int i = 1; i <= years; i++)
	{
		population = newPopulation(population,
			birthRate,
			deathRate);

		cout << "Year " << i << ": "
			<< population << endl;
	}

	return 0;
}
