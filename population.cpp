#include <iostream>
#include <cmath>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
int  projectPopulation(int population, int births, int deaths);
void displayProjection(int population, int births, int deaths, int years);

int main() {
    int population, births, deaths, years;
    getInput(population, births, deaths, years);
    displayProjection(population, births, deaths, years);
    return 0;
}

void getInput(int& population, int& births, int& deaths, int& years) {
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2) {
        cout << "Invalid Population.\n";
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year.\n";
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }
}

int projectPopulation(int population, int births, int deaths) {
    double B = static_cast<double>(births) / population; 
    double D = static_cast<double>(deaths) / population;  
    double N = population * (1 + B) * (1 - D);
    return static_cast<int>(round(N));
}

void displayProjection(int population, int births, int deaths, int years) {
    for (int year = 1; year <= years; year++) {
        population = projectPopulation(population, births, deaths);
        cout << "Projected population for Year " << year
            << " is " << population << endl;
    }
}