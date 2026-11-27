#include <iostream>
using namespace std;

// Function Prototypes
void getInput(int& pop, int& births, int& deaths, int& years);
void displayProjection(int pop, int births, int deaths, int years);

int main() {
    int population = 0;
    int births = 0;
    int deaths = 0;
    int years = 0;

    getInput(population, births, deaths, years);
    displayProjection(population, births, deaths, years);

    return 0;
}

void getInput(int& pop, int& births, int& deaths, int& years) {
    do {
        cout << "Enter size of a population (Minimum 2): ";
        cin >> pop;
        if (pop < 2) {
            cout << "Invalid Population." << endl;
        }
    } while (pop < 2);

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    do {
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
        if (years < 1) {
            cout << "Invalid Year." << endl;
        }
    } while (years < 1);
}

void displayProjection(int pop, int births, int deaths, int years) {
    double currentPop = static_cast<double>(pop);

    for (int year = 1; year <= years; year++) {
        double birthRate = static_cast<double>(births) / currentPop;
        double deathRate = static_cast<double>(deaths) / currentPop;

        currentPop = currentPop * (1.0 + birthRate) * (1.0 - deathRate);

        int projectedPop = static_cast<int>(currentPop);
        cout << "Projected population for Year " << year << " is " << projectedPop << endl;
    }
}