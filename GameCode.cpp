#include <iostream>
using namespace std;

/*
	These function declarations are known as prototypes; They tell the compiler to expect functions as declared with
	the parameter lists expected and return type as expected. A Parameter list is the variables the function will receive
	when it is called. For example the function guess will receive variables, attempt and answer as integers and it will
	return a boolean value that is either true or false. The other functions return nothing as shown by the void reserved
	word.
*/
void mod (int a, int b);
void mult (int a, int b);
void sub (int a, int b);
bool guess(int attempt, int answer);

int main()
{
	int choice;
	int num1;
	int num2;

	
		
		cout << "\t \t MAIN MENU \n";
		cout << "1. Perform a Moduls division of two numbers \n";
		cout << "2. Perform Multiplication of two numbers \n";
		cout << "3. Perform Subtraction of two numbers \n";
		cout << "4. Exit \n \n";

		cout << "Type a number between 1 and 4 to choose one menu option: \n";
		cin >> choice;

		do while (choice !=4)
		{
		// If function is a decision structure. It helps the compiler to arrive to a logical conclusion by comparing two values.
		if (choice != 4)
		{
			cout << "\n\nType in the first number: ";
			cin >> num1;
			cout << "\n\nType in the second number: ";
			cin >> num2;
		}


		switch (choice) //Switch is another decision structure
		{
			case 1:
				mod(num1, num2);
				break;
			case 2:
				mult(num1, num2);
				break;
			case 3:
				sub(num1, num2);
				break;
			case 4:
			
				break;
			
			default:
				cout << "\n\nPlease choose one of the four numbers for the menu option\n";
		}
		
		} 
		
		
		
	
		system ("pause");
	return 0;
}

void mult(int a, int b)
{
	int answer;
	int attempt;

	answer = a * b;
	cout << "\n\nWhat is the Product of " << a << " and " << b << ": ";
	cin >> attempt;

	if (guess(attempt, answer))
		cout << "\n\nCongratulations! That is the correct Answer!\n";
	else
		cout << "\n\nSorry! Your answer is not correct!\n The Product of " << a << " and " << b << " is: " << answer << "\n\n";
}

void mod(int a, int b)
{
	int answer;
	int attempt;

	answer = a % b;
	cout << "\n\nWhat is the Modulus of " << a << " and " << b << ": ";
	cin >> attempt;

	/*
	   In this IF function below, we call another function that tests if the answer provided is correct and returns a boolean value
	*/
	if (guess(attempt, answer))
		cout << "\n\nCongratulations! That is the correct Answer!\n";
	else
		cout << "\n\nSorry! Your answer is not correct!\n The Modulus of " << a << " and " << b << " is: " << answer << "\n\n";
}

void sub(int a, int b)
{
	int answer;
	int attempt;

	answer = a - b;
	cout << "\n\nWhat is the Difference between " << a << " and " << b << ": ";
	cin >> attempt;

	if (guess(attempt, answer))
		cout << "\n\nCongratulations! That is the correct Answer!\n";
	else
		cout << "\n\nSorry! Your answer is not correct!\n The Difference between " << a << " and " << b << " is: " << answer << "\n\n";
}

bool guess(int attempt, int answer)
{
	int again;

	if(attempt == answer)
		return true;
	else
/*
  When you make a decision in an IF function your comparison can be true or false and you can perform one of the two actions provided
  If true in this case we return a true, but if false we give the user another attempt and decide again either to return a true or false.
*/
	{
		cout << "\n\nSorry! Wrong Answer! Try one more time!\n";
		cout << "What is the correct answer: ";
		cin >> again;
		if (again == answer)
			return true;
		else
			return false;
	}
}
