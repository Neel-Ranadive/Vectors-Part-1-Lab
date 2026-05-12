#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Part 4 function
void greetUser(const vector<string>& names) {
    cout << "Hello ";
    for (const string& n : names) {
        cout << n << " ";
    }
    cout << "!" << endl;
}

int main() {

    // #1
    vector<int> nums = {10,20,30,40,50,60,70,80,90,100};


    cout << nums[2] << endl;


    nums.pop_back();


    for (int n : nums) {
        cout << n << " ";
    }
    cout << endl;


    // #2
    vector<int> userVector;
    int choice;

    do {
        cout << "1. Add Element\n";
        cout << "2. Display Vector\n";
        cout << "3. Vector Size\n";
        cout << "4. Exit\n";
        cin >> choice;

        if (choice == 1) {
            int value;
            cin >> value;
            userVector.push_back(value);
        }
        else if (choice == 2) {
            for (int n : userVector) cout << n << " ";
            cout << endl;
        }
        else if (choice == 3) {
            cout << userVector.size() << endl;
        }

    } while (choice != 4);


    // #3
    vector<string> colors;
    string color;
    char again;

    cout << "Enter your favorite color: ";
    cin >> color;
    colors.push_back(color);

    cout << "Would you like to enter another favorite color (y/n)? ";
    cin >> again;

    while (again == 'y' || again == 'Y') {
        cout << "Enter your favorite color: ";
        cin >> color;
        colors.push_back(color);

        cout << "Would you like to enter another favorite color (y/n)? ";
        cin >> again;
    }

    for (string c : colors) {
        cout << c << endl;
    }


    // #4
    int count;
    cout << "How many names do you have? ";
    cin >> count;

    vector<string> names(count);

    for (int i = 0; i < count; i++) {
        cout << "Enter name " << i + 1 << ": ";
        cin >> names[i];
    }

    greetUser(names);

    return 0;
}