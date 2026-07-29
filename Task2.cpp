                       //Project 1
//#include <iostream>
//#include <string>
//using namespace std;
//
//int main() {
//	string pass;
//	cout << "Enter your Password: ";
//	cin >> pass;
//	bool upper = false;
//	bool lower = false;
//	bool digit = false;
//	bool special = false;
//
//	for (int i = 0; i < pass.length(); i++) {
//		if (isupper(pass[i]))
//			upper = true;
//		else if (islower(pass[i]))
//			lower = true;
//		else if (isdigit(pass[i]))
//			digit = true;
//		else
//			special = true;
//
//	}
//	int st = 0;
//
//	if (pass.length() >= 8)
//		st++;
//	if (upper)
//		st++;
//	if (lower)
//		st++;
//	if (digit)
//		st++;
//	if (special)
//		st++;
//
//	cout << "\nPassword Strength: ";
//	if (st <= 2)
//		cout << "Weak";
//	else if (st <= 4)
//		cout << "Medium";
//	else
//		cout << "Strong";
//
//	cout << "\nSuggestions to improve your password: "<<endl;
//
//	if (pass.length() < 8)
//		cout << "Use at least 8 characters."<<endl;
//	if (!upper)
//		cout << "Add at least one uppercase letter (A-Z)."<<endl;
//	if (!lower)
//		cout << "Add at least one lowercase letter (a-z)."<<endl;
//	if (!digit)
//		cout << "Add at least one digit (0-9)."<<endl;
//	if (!special)
//		cout << "Add at least one special character (!,@,#,$,%, etc.).\n";
//	if (st == 5)
//		cout << "Excellent! Your password is strong."<<endl;
//
//	return 0;
//}

                       //Project 2

//#include <iostream>
//using namespace std;
//int calTotal(int marks[], int n){
//    int tot = 0;
//    for (int i = 0; i < n; i++) {
//        tot = tot + marks[i];
//    }
//    return tot;
//}
//float calAvg(int tot, int n) {
//    return tot / n;
//}
//char calGrade(float avg) {
//    if (avg >= 90)
//        return 'A';
//    else if (avg >= 80)
//        return 'B';
//    else if (avg >= 70)
//        return 'C';
//    else if (avg >= 60)
//        return 'D';
//    else
//        return 'F';
//}
//int main() {
//    int marks[100];
//    int sub;
//    
//    cout << "Enter the number of Subjects: ";
//    cin >> sub;
//
//    for (int i = 0; i < sub; i++) {
//        cout << "Subject " << i + 1 << ": " ;
//        cin >> marks[i];
//    }
//
//    int tot = calTotal(marks, sub);
//    float avg = calAvg(tot, sub);
//    char grade = calGrade(avg);
//    cout << "\n============================" << endl;
//    cout << "      Student Result     " << endl;
//    cout << "============================" << endl;
//    cout << "Total Marks : " << tot << endl;
//    cout << "Average Marks : " << avg << endl;
//    cout << "Grade : " << grade << endl;
//
//    return 0;
//}


#include <iostream>
using namespace std;
int main() {
    int marks;
    cout << "Enter your marks: ";
    cin >> marks;
    if (marks>=90) {
        cout << "A+";
    }
    else if (marks >= 80) {
        cout << "B";
    }
    else if (marks >= 70) {
        cout << "C";
    }
    else if(marks>=60){
        cout << "D";
    }
    else {
        cout << "F";
    }
}