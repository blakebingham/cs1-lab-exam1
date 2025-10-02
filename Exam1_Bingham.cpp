// CSCI 1470 Computer Science 1
// Fall 2025
// Lab Exam 1

// Blake Bingham

/* Example Input/Output
Buyer Name: Blake Bingham

Please enter your choice of shape from the following menu:
1. Cylinder
2. Sphere
3. Cone
4. Quit

Menu Choice: 1

Radius of the cylinder: 3.1
Height of the cylinder: 4.5


Charges for Blake Bingham

Dimensions of the cylinder:
Radius: 3.1 inches
Height: 4.5 inches

Volume: 135.9 cubic inches

Handling Charge....................$5.65
Shipping Charge....................$8.96
Total Charges......................$14.61
*/

#include <iostream>
#include <iomanip>
#include <string>
#include <math.h>
using namespace std;

const double PI = 3.1416;

int main()
{
	string buyer, shapeName;
	int shape = 0;
	double volume = 0, radius = 0, height = 0, handling = 0, shipping = 0, total = 0;

	// Prompt user for buyer name
	cout << "Buyer Name: ";
	getline(cin, buyer);

	// Display shape menu
	cout << "\nPlease enter your choice of shape from the following menu:" << endl
		<< "1. Cylinder" << endl
		<< "2. Sphere" << endl
		<< "3. Cone" << endl
		<< "4. Quit" << endl;

	// Prompt user for shape choice
	cout << "\nMenu Choice: ";
	cin >> shape;

	// Prompt for radius/height and calculate volume
	switch (shape)
	{
		case 1: // Cylinder
			shapeName = "cylinder";
		
			cout << "\nRadius of the cylinder: ";
			cin >> radius;
		
			cout << "Height of the cylinder: ";
			cin >> height;

			volume = PI * pow(radius, 2) * height;

			break;
		case 2: // Sphere
			shapeName = "sphere";

			cout << "\nRadius of the sphere: ";
			cin >> radius;

			volume = (static_cast<double>(4) / 3) * PI * pow(radius, 3);

			break;
		case 3: // Cone
			shapeName = "cone";

			cout << "\nRadius of the cone: ";
			cin >> radius;

			cout << "Height of the cone: ";
			cin >> height;

			volume = (static_cast<double>(1) / 3) * PI * pow(radius, 2) * height;

			break;
		case 4: // Quit
			cout << "\n\nThank you for using this program :)" << endl << endl;
			return 0;
			break;
		default: // Error
			cout << "\n\nInvalid menu choice - Run program again." << endl << endl;
			return 0;
			break;
	}

	cout << setprecision(1) << fixed << showpoint;


	// Output
	cout << "\n\nCharges for " << buyer << endl;
	
	cout << "\nDimensions of the " << shapeName << ":" << endl;
	if (radius != 0) cout << "Radius: " << radius << " inches" << endl;
	if (height != 0) cout << "Height: " << height << " inches" << endl;
	
	cout << "\nVolume: " << volume << " cubic inches" << endl;

	// Calculate handling & shipping charges
	if (volume > 0 && volume <= 100) {
		handling = 2.30;
		shipping = 0.15 * volume;
	}
	else if (volume > 100 && volume <= 200) {
		handling = 5.65;
		shipping = 0.25 * (volume - 100);
	}
	else if (volume > 200 && volume <= 300) {
		handling = 10.40;
		shipping = 0.35 * (volume - 200);
	}
	else {
		handling = 15.35;
		shipping = 0.45 * (volume - 300);
	}

	total = handling + shipping;

	cout << setprecision(2) << fixed << showpoint << endl;

	cout << "Handling Charge....................$" << handling << endl;
	cout << "Shipping Charge....................$" << shipping << endl;
	cout << "Total Charges......................$" << total << endl << endl;

	return 0;
}