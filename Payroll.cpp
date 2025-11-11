#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//Function prototypes to inform the compiler to expect functions with this signature
double calcBasicPay(double);
double calcTax(double);
double calcUIF(double);
double calcMedical(double);
double calcGross(double, double, double);
double calcNet(double, double, double);
double oT(double);
void displayPay(int);

//Global declarations
const double PAYRATE = 250;
const double PAYE = 0.12;
const double UIF = 0.045;
const double MED = 0.5;
const double OVERTIME = 400;
const double normalTime = 40;

int main()
{
	
	displayPay(1);
	displayPay(2);
	displayPay(3);
	displayPay(4);
	displayPay(5);

	system("pause");
	return 0;
}

double calcBasicPay(double hours)
{
	double basic;

	basic = hours * PAYRATE;

	return basic;
}

double calcTax(double basic)
{
	return basic * PAYE;
}

double calcMedical(double basic)
{
	return basic * MED;
}

double calcUIF(double basic)
{
	return basic * UIF;
}

double calcGross(double basic, double medic, double bonus)
{
	return basic + medic + bonus;
}

double calcNet(double gross, double uif, double tax)
{
	return gross - uif - tax;
}

double oT (double time)
{
	int divident =  time - 40;
	cout << fixed; //Sets the display of floating numbers to a fixed decimal point
	cout.precision(2);
	cout << "Overtime Pay: \t \t" << setw(12) << (divident * OVERTIME) << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

	return (divident * OVERTIME);
}


void displayPay(int employeeNo)
{
	double basicPay, grossPay, netPay, taxPaye, uifFund, medical, hoursWorked, time;
	double overtime = 0;
	string name;

	//Accept user input for the name and hours worked
	cout << "Please type in your full name: ";
	getline(cin, name);
	
	cout << endl << "Please type in the total hours worked: ";
	cin >> hoursWorked;
	cin.ignore();

	if (hoursWorked > normalTime)
	{
		
		overtime = oT(hoursWorked);
		basicPay = calcBasicPay(normalTime);
		
	}
	else
	{
		basicPay = calcBasicPay(hoursWorked);
	}



	//Calculate the basic pay, gross pay, deductions, additions and net pay
	basicPay = calcBasicPay(hoursWorked); // call a function passing a parameter
	taxPaye = calcTax(basicPay); //Pay As You Earn Tax
	uifFund = calcUIF(basicPay); //UnEmployment Fund
	medical = calcMedical(basicPay); //Medical Aid Allowance
	grossPay = calcGross(basicPay, medical, overtime);
	netPay = calcNet(grossPay,uifFund,taxPaye);

	//Display the results of the program
	cout << fixed; //Sets the display of floating numbers to a fixed decimal point
	cout.precision(2); //Sets the decimal places on the fixed point to 2 decimal points
	 
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	cout << "Employee No.: \t \t" << setw(12) << employeeNo << endl;
	cout << "Name: \t \t" << setw(20) << name << endl;
	cout << "___________________________________________" << endl;
	cout << "Basic Pay: \t \t" << setw(12) << basicPay << endl;
	cout << "Medical: \t \t" << setw(12) << medical << endl;
	cout << "___________________________________________" << endl;
	cout << "Gross Pay: \t \t" << setw(12) << grossPay << endl;
	cout << "___________________________________________" << endl;
	cout << "P. A. Y. E.: \t \t" << setw(12) << taxPaye << endl;
	cout << "UIF: \t \t \t" << setw(12) << uifFund << endl;
	cout << "===========================================" << endl;
	cout << "Net Pay: \t \t" << setw(12) << netPay << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
}

