#include <iostream>
using namespace std;

char to_lower(const char c) {
    return std::tolower(c);

    }



void countChar(const char* str, int& vowelCount, int& consonantCount) {
  vowelCount = 0;
    consonantCount = 0;
    for (const char* p = str; *p != '\0'; p++) {
        if (isalpha(*p)) {
            vowelCount++;
        }
        else if (isdigit(*p)) {
            consonantCount++;

        }

    }

}
int main() {
    char str[100];
    cin.getline(str, 100);
    int vowel, consonant;
    countChar(str, vowel, consonant);
    cout <<"Vowel: "<< vowel << endl;
    cout << "Consonant: "<<consonant << endl;


    return 0;
}