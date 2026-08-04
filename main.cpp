#include <iostream>
#include <map>
#include namespace std;

int main() {
    // Morse code map
    map<char, string> morse = {
        {'A', ".-"}, {'B', "-..."},
{'C', "-.-."}, {'D', "-.."},
        {'E', "."}, {'F', ""..-."}, {'G',
"--."}, {'H', "...."},
        {'I', "".."}, {'J', "---"},
{'K', "-.-"}, {'L', ".-.."},
        {'M', "--"}, {'N', "-."}, {'O',
"---"}, {'P', ".--"},
        {'Q', "--.-"}, {'R', ".-."},
{'S', "..."}, {'T', "-"},
        {'U', "..-"}, {'V', "...-"},
{'W', ".--"}, {'X', "-..-"},
        {'Y', "-.--"}, {'z', "--.."}
        };

        string input;
        cout << "Enter a message in English
 (A-Z characters only): ";
        getline(cin, input);
        
        string fullMorse = "";

        cout << "\nOutput Morse code:\n";

        for (char ch : input) {
            // Convert to uppercase
            ch = toupper (ch);

            // Check if it's valid letter
            if (morse.find(ch) !=
morse.end()) {
            cout << ch << ": " <<
morse[ch] << endl;
            fullMorse += morse[ch] + "
"; // 3 spaces
}
 
     cout << "\Full Morse Code Message:
\n" << fullMorse << endl;

    return 0;
        
        }
