////////////////////////////////////CHATGPT/////////////////////////////////////////////////////////////////////////

#include<iostream>
#include<algorithm>
#include<string>
#include<sstream>

using namespace std;

int main() {
    string input = "My Name is Nirman";

    // Use stringstream to extract words from the input
    stringstream ss(input);
    string word;
    string reversedOutput1 ,reversedOutput2,reversedOutput3;

    // Extract each word, reverse it, and append to the reversedOutput
    //output->yM emaN si namriN
    while (ss >> word) {
        reverse(word.begin(), word.end());
        reversedOutput1 += word + " ";
    }

    //output->Nirman is Name My
    // while (ss >> word) {
    //     reversedOutput2 = word + " " + reversedOutput2;
    // }
    
    //output->namriN si emaN yM
    //   while (ss >> word) {
    //     reverse(word.begin(), word.end());
    //     reversedOutput3 = word + " " + reversedOutput3;
    // }

    // Remove the trailing space
    reversedOutput1.pop_back();
    // reversedOutput2.pop_back();
    // reversedOutput3.pop_back();

    cout << "Input: " << input << endl;
    cout << "Output: " << reversedOutput1 << endl;
    // cout << "Output: " << reversedOutput2 << endl;
    // cout << "Output: " << reversedOutput3 << endl;

    return 0;
}