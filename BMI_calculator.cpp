#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Person {
    string name;
    int age;
    string gender;
    int heightFeet;
    int heightInches;
    double weight;
    double bmi;
    string bmiStatus;
};

void calculateBMI(Person& p) {
    int totalInches = (p.heightFeet * 12) + p.heightInches;
    p.bmi = (703 * p.weight) / (totalInches * totalInches);

    if (p.bmi < 18.5)
        p.bmiStatus = "Underweight";
    else if (p.bmi >= 18.5 && p.bmi < 25)
        p.bmiStatus = "Normal weight";
    else if (p.bmi >= 25 && p.bmi < 30)
        p.bmiStatus = "Overweight";
    else
        p.bmiStatus = "Obese";
}

int main() {
    Person user;

    // Ask user questions
    cout << "Please enter your name: ";
    getline(cin, user.name);

    cout << "Please enter your age: ";
    cin >> user.age;

    cout << "Please enter your gender (male/female): ";
    cin >> user.gender;

    cout << "Please enter your height in feet: ";
    cin >> user.heightFeet;

    cout << "Please enter your height in inches: ";
    cin >> user.heightInches;

    cout << "Please enter your weight in pounds: ";
    cin >> user.weight;

    // Process BMI
    calculateBMI(user);

    // Output
    cout << fixed << setprecision(2);
    cout << "\nHi " << user.name << ",\n\n";
    cout << "You are a " << user.gender << ". You are "
        << user.age << " years old. You are currently "
        << user.heightFeet << "'" << user.heightInches
        << "\" and you currently weigh "
        << user.weight << " pounds.\n";

    cout << "Your BMI is " << user.bmi
        << ", which is " << user.bmiStatus << ".\n";

    return 0;
}
