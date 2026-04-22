// Homework2p2(while).cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//task 1
//#include <iostream>
//using namespace std;
//int main()
//{
//    int number, result, multiplier = 0;
//    cout << "Enter number: ";
//    cin >> number;
//
//    while (multiplier < 10) {
//        multiplier++;
//        result = number * multiplier;
//        cout << number << " * " << multiplier << " = " << result << "\n";
//    }
//    
//}


//task 2

//#include <iostream>
//using namespace std;
//int main()
//{
//	long long int number;
//	cout << "Enter number: ";
//	cin >> number;
//	int count = 0;
//
//	while (number > 0) {
//		number = number / 10;
//		count += 1;
//	}
//	cout << count << "\n";
//}


//task 3

//#include <iostream>
//using namespace std;
//int main()
//{
//	int number, max = 0;
//	cout << "Enter number: ";
//	cin >> number;
//
//	while (number > 0) {
//		int digit = number % 10;
//		number = number / 10;
//		if (digit > max) {
//			max = digit;
//		}
//	}
//	cout << max << "\n";
//}

//task 4
//#include <iostream>
//using namespace std;
//int main()
//{
//	int start = 0, end = 1000,sum = 0, average = 0;
//	
//	while (start < end) {
//		start++;
//		sum += start;
//	}
//	average = sum / 1000;
//	cout << average << "\n";
//}

//task 5

//#include <iostream>
//using namespace std;
//int main()
//{
//	int number, digit = 0, reverse = 0;
//	cout << "Enter number: ";
//	cin >> number;
//
//	while (number > 0) {
//		reverse = reverse * 10;
//		digit = number % 10;
//		number = number / 10;
//		reverse += digit;
//	}
//
//	cout << reverse;
//}