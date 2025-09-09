// #include <iostream>
// #include <iomanip>
// using namespace std;
//Problem1
// int main() {
//     int intNumber = 18;
//     float floatNumber = 3.14159; 
//     double doubleNumber = 45.1234;
//     bool boolean = true;
//     char charName = 'A';
//     cout << "Value of Integer is " << intNumber << ". Size is " << sizeof(intNumber) << endl;
//     cout << "Value of Float is " << floatNumber << ". Size is " << sizeof(floatNumber) << endl;

//     cout << "Value of Double is " << doubleNumber << ". Size is " << sizeof(doubleNumber) << endl;
//     cout << "Value of Char is " << charName << ". Size is " << sizeof(charName) << endl;
//     cout << "Value of Bool is " << boolean << ". Size is " << sizeof(boolean) << endl;
//     return 0;
// }
//Problem2
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     cout << "Amirxon Asadov" << endl;
//     cout << "250323" << endl;
//     cout << "505 - Arctic Monkeys" << endl;
//     cout << "500 Days of Summer" << endl;
//     return 0;
// }
//Problem3
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     cout << "”I’m standing” on the edge of some crazy cliff.\n";
//     cout << "What I have to do, I have to catch everybody\\\n";
//     cout << "if they start to go over the cliff—I mean\\\n";
//     cout << "\\if they’re running and they don’t look\n";
//     cout << "where they’re going I have to come out\n";
//     cout << "from somewhere and catch them.\n";
//     return 0;
// }
//Problem4
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     int a = 190;
//     char b = 'B';
//     float res1 = a / 3.0;
//     int res2 = (int)b;
//     float res3 = (a + b) / 5.0;
//     char res4 = b + (a/10 - 1);
//     cout.setf(ios::fixed);
//     cout << setprecision(1) << res1 << ' ';
//     cout.unsetf(ios::floatfield);
//     cout.precision(6);
//     cout << res2 << " " << res3 << " " << res4 << endl;
//     return 0;
// }
//Problem5
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     int a = 12, b = 38;
//     int sum = a + b;
//     int product = a * b;
//     cout << "Sum=" << sum << endl;
//     cout << "Product=" << product << endl;
//     return 0;
// }
//Problem6
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     int sum = num1 + num2;
//     cout << "Sum: " << num1 << " + " << num2 << " = " << sum << endl;
//     return 0;
// }
//Problem7
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     double x, y;
//     cin >> x >> y;
//     double t = (3 * (x*x + 3)) / (y / 4.0 + 3);
//     cout << "t=" << t << endl;
//     return 0;
// }
//Problem8
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     double d;
//     cin >> d;
//     const double PI = 3.14159;
//     double r = d / 2.0;
//     double area = 4 * PI * r * r;
//     cout << fixed << setprecision(3);
//     cout << "Area: " << area << endl;
//     return 0;
// }
//Problem9
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     double v0, v1, t;
//     cin >> v0 >> v1 >> t;
//     double a = (v1 - v0) / t;
//     cout << "Output: " << a << endl;
//     return 0;
// }
//Problem10
// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main() {
//     double distance, mpg, pricePerGallon;
//     cin >> distance >> mpg >> pricePerGallon;
//     double cost = (distance / mpg) * pricePerGallon;
//     cout << fixed << setprecision(3);
//     cout << "The cost of driving is $" << cost << endl;
//     return 0;
// }