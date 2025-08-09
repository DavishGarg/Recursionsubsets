#include <iostream>
using namespace std;

void printSubsequences(string input, string output, int index) {
    if (index == input.length()) {
        cout << "\"" << output << "\"\n";
        return;
    }

    // Include the current character**********
    printSubsequences(input, output + input[index], index + 1);

    // Exclude the current character**********
    printSubsequences(input, output, index + 1);
}

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    cout << "All subsequences are:\n";
    printSubsequences(str, "", 0);

    return 0;
}
