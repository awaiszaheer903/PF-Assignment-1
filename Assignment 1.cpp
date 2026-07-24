// ---------------------------------------------------
#include <iostream>
using namespace std;
int main(){

int x, y;
if (y == 10)
    x = 0;
else
    x = 1;
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main(){
int temperature;
cin >> temperature;

if (temperature >= -50 && temperature <= 150)
    cout << "The number is valid";
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (a > b)
        cout << "Larger: " << a << "\nSmaller: " << b;
    else if (b > a)
        cout << "Larger: " << b << "\nSmaller: " << a;
    else
        cout << "Both are equal";

    return 0;
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    double a = 10, b = 10;

    a = a + 0.2;

    if (a > b)
        cout << "a is larger, b is smaller";
    else if (b > a)
        cout << "b is larger, a is smaller";
    else
        cout << "Both are equal";

    return 0;
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    double num, den;

    cout << "Enter numerator and denominator: ";
    cin >> num >> den;

    if (den != 0)
        cout << "Result = " << num / den;
    else
        cout << "Division by zero is not possible.";

    return 0;
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int ()
{
    int main
Given: a=2, b=4, c=6

A) a == 4 || b > 2 ?
B) 6 <= c && a < 3 ?
C) 1 != b && c != 3 ?
D) a >= -1 || a <= b ?
E) !(a > 2) ?
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    int r1, r2, r3;
    cout << "Enter times of 3 runners: ";
    cin >> r1 >> r2 >> r3;

    if (r1 < r2 && r1 < r3)
        cout << "Runner 1 is first\n";
    else if (r2 < r1 && r2 < r3)
        cout << "Runner 2 is first\n";
    else
        cout << "Runner 3 is first\n";
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    int choice;
    cout << "1.Circle\n2.Rectangle\n3.Triangle\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        double r;
        cin >> r;
        cout << "Area = " << 3.14159 * r * r;
    }
    else if (choice == 2) {
        double l, w;
        cin >> l >> w;
        cout << "Area = " << l * w;
    }
    else if (choice == 3) {
        double b, h;
        cin >> b >> h;
        cout << "Area = " << 0.5 * b * h;
    }
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    char ch;
    for (ch = 'A'; ch <= 'Z'; ch++)
        cout << ch << " = " << (int)ch << endl;
}s

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    double mass, weight;
    cout << "Enter mass: ";
    cin >> mass;

    weight = mass * 9.8;
    cout << "Weight = " << weight << endl;

    if (weight > 1000)
        cout << "Too heavy";
    else if (weight < 10)
        cout << "Too light";
}s

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    double sales;
if (sales > 50000) {
    sales = sales + (0.25 * sales) + 250;
}
cout << sales;
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    double income;
    int years;

    cin >> income >> years;

    if (income >= 35000 && years > 5)
        cout << "Qualified for loan";
    else
        cout << "Not qualified";
}Sss

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    int model;
    cin >> model;

    if (model == 300)
        cout << "Picture-in-picture, Stereo sound, Remote control";
    else if (model == 200)
        cout << "Stereo sound, Remote control";
    else if (model == 100)
        cout << "Remote control only";
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    int m, d, y;
    cin >> m >> d >> y;

    if (m * d == y)
        cout << "MAGIC";
    else
        cout << "NOT MAGIC";
}

// ---------------------------------------------------
#include <iostream>
using namespace std;
int main() {
    double sales, commission;

cin >> sales;

if (sales <= 10000)
    commission = 0.10;
else if (sales <= 15000)
    commission = 0.15;
else
    commission = 0.20;

cout << commission;S
}
