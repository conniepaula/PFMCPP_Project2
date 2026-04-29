#include <iostream>

template<typename ...T>
void ignoreUnused(T&&...) { }

/*
Project 2 - Part 1 / 1
video: Chapter 2 - Part 3
 Declarations Tasks

 Create a branch named Part1

 Purpose:  This project will teach you how to declare variables and free functions.
 This will be the first project where the code you write will be compiled and you will be responsible for making sure it compiles before submitting it for review.


 1) Write down the names of the 6 major primitive types available in C++  here:

 int
 float
 double
 char
 bool
 unsigned int


2) for each primitive type, write out 3 variable declarations inside the variableDeclaration() function on line 59.
    a) give each variable declaration an initial value
        - just ignore wchar_t. you do not need to declare 3 variables of type 'wchar_t'
        - 'void' is a return type. you do not need to declare 3 variables of type 'void'.
    b) at the end of the function, call ignoreUnused once and pass all of your variables to it. see line 71 for an example

3) Declare 10 free functions
    each declaration should have a random number of parameters in the function parameter list.
    When naming your parameters, choose names that are relevant to the task implied by the function's name.
    remember:
    Name functions what they do
        takeDogForWalk(int distanceInYards);
    Name variables what they are.
        int numStepsSinceStart;

4) add { ignoreUnused( ); } after each declaration in place of the closing semicolon
5) pass each of your function parameters to the ignoreUnused function like you did in b)
6) if your function returns something other than void, add 'return { };' at the end of it.
7) provide default values for an arbitrary number of parameters in the function parameter list.

8) consult the coding style guide found in the Readme.MD and adjust the formatting of your 10 functions.  At this point, you might have something that looks like this:
    float someFunc2(bool yes, int bar=2) { ignoreUnused(yes, bar ); return { }; }
    This does not conform with the coding standard for this course (check the Readme.MD) and needs to be corrected

9) in the main function at the end:
    for each of those functions declared,
        a) write out how the function would look if called with correct arguments
        b) if the function returned anything, store it in a local variable via the 'auto' keyword.
        c) pass the local variables to ignoreUnused() as you did in 2b)
    see main() for an example of this.

10) click the [run] button.  Clear up any errors or warnings as best you can.
 */

//2)
void variableDeclarations()
{
    //example:
    int number = 2; //declaration of a variable named "number", that uses the primitive type 'int', and the variable's initial value is '2'

    int year = 2026;
    int month = 6;
    int day = 29;

    float pi = 3.14;
    float time = 12.5f;
    float temperature = 25.0f;

    double gravity = 9.81;
    double c = 299792458.0;
    double e = 2.71828;

    char firstNameInitial = 'C';
    char lastNameInitial = 'P';
    char grade = 'A';

    bool isSummer = false;
    bool isSunny = true;
    bool isEvening = false;

    unsigned int one = 1;
    unsigned int two = 2;
    unsigned int three = 3;

    ignoreUnused(number, year, month, day, pi, time, temperature, gravity, c, e, firstNameInitial, lastNameInitial,
      grade, isSummer, isSunny, isEvening, one, two, three); //passing each variable declared to the ignoreUnused() function
}

/*
 10 functions
 example:
 note: this example shows the result after completing steps 3-8
 */
bool rentACar(int rentalDuration, int carType = 0)  //function declaration with random number of arguments, arbitrary number of arguments have default value
{
    ignoreUnused(rentalDuration, carType); //passing each function parameter to the ignoreUnused() function
    return {}; //if your function returns something other than void, add 'return {};' at the end of it.
}

/*
 1)
 */
int multiply(int numberToMultiply, int multiplyBy)
{
    return numberToMultiply * multiplyBy;
}

/*
 2)
 */
int add(int a, int b, int c = 0)
{
    return a + b + c;
}

/*
 3)
 */
bool areParamsEqual(int param, int param2)
{
    return param == param2;
}

/*
 4)
 */
float degreesToRadians(float angleInDegrees)
{
    return angleInDegrees * 3.14159f / 180.0f;
}

/*
 5)
 */
int smallestNumber(int first, int second, int third)
{
  if (first < second && first < third)
  {
    return first;
  }
  else if (second < first && second < third)
  {
    return second;
  }
  else
  {
    return third;
  }
}

/*
 6)
 */
  bool isEven(int number)
  {
    return number % 2 == 0;
  }

/*
 7)
 */
char getGrade(int score)
{
  if (score >= 8)
  {
    return 'A';
  }
  if (score >= 7)
  {
    return 'B';
  }
  if (score >= 6)
  {
    return 'C';
  }
    return 'F';
}

/*
 8)
 */
bool hasStudentPassed(char score){
  return score != 'F';
}

/*
 9)
 */
unsigned int power(int base, int exponent)
{
  unsigned int result = 1;
  for (int i = 0; i < exponent; ++i)
  {
    result *= base;
  }
  return result;
}

/*
 10)
 */
float subtract(float number1, float number2)
{
  return number1 - number2;
}


/*
 MAKE SURE YOU ARE NOT ON THE MASTER BRANCH

 Commit your changes by clicking on the Source Control panel on the left, entering a message, and click [Commit and push].

 If you didn't already:
    Make a pull request after you make your first commit
    pin the pull request link and this repl.it link to our DM thread in a single message.

 send me a DM to review your pull request when the project is ready for review.

 Wait for my code review.
 */

int main()
{
    //example of calling that function, storing the value, and passing it to ignoreUnused at the end of main()
    auto carRented = rentACar(6, 2);

    //1)
    auto multiplyRes = multiply(5, 10);

    //2)
    auto addRes = add(1, 2);

    //3)
    auto areEqual = areParamsEqual(5, 10);

    //4)
    auto angleInRads = degreesToRadians(180.0f);

    //5)
    auto smallest = smallestNumber(5, 10, 3);

    //6)
    auto isNumEven = isEven(4);

    //7)
    auto studentGrade = getGrade(7);

    //8)
    auto hasPassed = hasStudentPassed(studentGrade);

    //9)
    auto powerResult = power(2, 3);

    //10)
    auto subtractionResult = subtract(10.5f, 5.2f);

    ignoreUnused(carRented, multiplyRes, addRes, areEqual, angleInRads, smallest, isNumEven,  hasPassed, powerResult, subtractionResult);
    std::cout << "good to go!" << std::endl;
    return 0;
}
