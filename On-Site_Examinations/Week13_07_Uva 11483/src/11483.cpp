#include <iostream>
#include <string>
using namespace std;

int main() {
    int N;
    int caseNumber = 1;

    while (cin >> N && N != 0) {
        cin.ignore();

        cout << "Case " << caseNumber++ << ":\n";
        cout << "#include<string.h>\n";
        cout << "#include<stdio.h>\n";
        cout << "int main() {\n";

        for (int i = 0; i < N; i++) {
            string line;
            getline(cin, line);

            cout << "printf(\"";

            for (char c : line) {
                if (c == '"' || c == '\\') {
                    cout << '\\';
                }
                cout << c;
            }

            cout << "\\n\");\n";
        }

        cout << "printf(\"\\n\");\n";
        cout << "return 0; }\n";
    }

    return 0;
}
