/*
 * Program: Paint Job Estimator
 * Description: A painting company determines that for every 110 sq ft of
 *              wall space: 1 gallon of paint and 8 hours of labor are needed.
 *              Labor rate: $25.00/hour.
 *
 *              The user enters:
 *                - Number of rooms to be painted
 *                - Price per gallon of paint
 *                - Square feet of wall space in each room
 *
 *              The program displays:
 *                - Gallons of paint required
 *                - Hours of labor required
 *                - Cost of the paint
 *                - Labor charges
 *                - Total cost of the paint job
 *
 *              Input Validation:
 *                - Rooms >= 1
 *                - Paint price >= $10.00
 *                - Wall space >= 0 (no negatives)
 */

#include <iostream>
#include <iomanip>
using namespace std;

// Constants
const double SQFT_PER_GALLON  = 110.0;
const double HOURS_PER_GALLON = 8.0;
const double LABOR_RATE       = 25.00;

int main()
{
    int    numRooms;
    double paintPrice;
    double totalSqFt = 0.0;

    cout << "Paint Job Estimator" << endl;
    cout << "-------------------" << endl;

    // --- Number of rooms (must be >= 1) ---
    cout << "Enter the number of rooms to be painted: ";
    cin >> numRooms;
    while (numRooms < 1)
    {
        cout << "Number of rooms must be at least 1. Re-enter: ";
        cin >> numRooms;
    }

    // --- Price of paint per gallon (must be >= $10.00) ---
    cout << "Enter the price of paint per gallon ($, min $10.00): $";
    cin >> paintPrice;
    while (paintPrice < 10.00)
    {
        cout << "Paint price must be at least $10.00. Re-enter: $";
        cin >> paintPrice;
    }

    // --- Square feet per room (no negatives) ---
    cout << endl;
    for (int room = 1; room <= numRooms; room++)
    {
        double sqFt;
        cout << "Enter square feet of wall space in room " << room << ": ";
        cin >> sqFt;
        while (sqFt < 0)
        {
            cout << "Square footage cannot be negative. Re-enter: ";
            cin >> sqFt;
        }
        totalSqFt += sqFt;
    }

    // --- Calculations ---
    double gallonsNeeded = totalSqFt / SQFT_PER_GALLON;
    double hoursNeeded   = gallonsNeeded * HOURS_PER_GALLON;
    double paintCost     = gallonsNeeded * paintPrice;
    double laborCost     = hoursNeeded   * LABOR_RATE;
    double totalCost     = paintCost + laborCost;

    // --- Display results ---
    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Paint Job Estimate Summary" << endl;
    cout << "--------------------------" << endl;
    cout << "Total wall space:       " << totalSqFt     << " sq ft"   << endl;
    cout << "Gallons of paint needed:" << setw(8) << gallonsNeeded    << endl;
    cout << "Hours of labor needed:  " << setw(8) << hoursNeeded      << endl;
    cout << "Cost of paint:         $" << setw(8) << paintCost        << endl;
    cout << "Labor charges:         $" << setw(8) << laborCost        << endl;
    cout << "Total cost:            $" << setw(8) << totalCost        << endl;

    return 0;
}
