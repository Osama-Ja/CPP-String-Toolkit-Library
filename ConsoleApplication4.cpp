#pragma warning (disable : 4996)
#include <iostream>
#include "clsString.h" 

using namespace std;

int main() {
	cout << "\033[32m--- Example 1: Object Usage ---\033[0m" << endl;

	clsString String1("  osama ali  ");

	cout << "Original Value: [" << String1.Value << "]" << endl;

	String1.Trim();
	cout << "After Trim    : [" << String1.Value << "]" << endl;

	String1.UpperFirstLetterOfEachWord();
	cout << "Capitalized   : " << String1.Value << endl;

	String1.ReverseWordsInString();
	cout << "Reversed Words: " << String1.Value << endl;

	cout << "Word Count    : " << String1.CountWords() << endl;
	cout << "Vowels Count  : " << String1.CountVowels() << endl;

	cout << "\n---------------------------------------------\n\n";

	cout << "\033[32m--- Example 2: Static Methods Usage ---\033[0m" << endl;

	string S2 = "C++ is the best programming language!";

	cout << "String: " << S2 << endl;
	cout << "Capital Letters Count: " << clsString::CountCapitalLetters(S2) << endl;
	cout << "Small Letters Count  : " << clsString::CountSmallLetters(S2) << endl;

	vector<string> vString = clsString::Split(S2, " ");
	cout << "Split words into vector:\n";
	for (string& word : vString) {
		cout << " - " << word << endl;
	}

	cout << "After Replace 'best' with 'POWERFUL': "
		<< clsString::ReplaceWord(S2, "best", "POWERFUL") << endl;

	cout << "\n---------------------------------------------\n\n";

	cout << "\033[32m--- Example 3: Advanced Cleaning ---\033[0m" << endl;

	string S3 = "Hello!!!, Welcome to C++ Code #2024.";
	cout << "Original : " << S3 << endl;
	cout << "No Punct : " << clsString::RemovePunctuations(S3) << endl;
	cout << "Inverted : " << clsString::InvertAllLettersCase(S3) << endl;
	cout << "\033[32m--- Example 4: Word & Sentence Play ---\033[0m" << endl;

	string S4 = "Welcome to Jordan, Jordan is a great country";
	cout << "Original Sentence: " << S4 << endl;

	cout << "Words Reversed   : " << clsString::ReverseWordsInString(S4) << endl;

	cout << "Replace 'jordan' : " << clsString::ReplaceWord(S4, "jordan", "Palestine", false) << endl;

	cout << "\n---------------------------------------------\n\n";

	cout << "\033[32m--- Example 5: Detailed Character Analysis ---\033[0m" << endl;

	string S5 = "Programming is 100% Logic!";
	clsString String2(S5);

	cout << "Text: " << String2.Value << endl;
	cout << "Total Characters  : " << String2.Length() << endl;
	cout << "Capital Letters   : " << String2.CountCapitalLetters() << endl;
	cout << "Small Letters     : " << String2.CountSmallLetters() << endl;
	cout << "Specific Letter 'g' count: " << String2.CountSpecificLetter('g', false) << endl;


	String2.RemovePunctuations();
	cout << "After Removing Punctuations: " << String2.Value << endl;

	cout << "\n---------------------------------------------\n\n";


	cout << "\033[32m--- Example 6: Joining String Arrays ---\033[0m" << endl;

	string arr[] = { "C++", "OOP", "Database", "Security" };

	string JoinedStr = clsString::JoinString(arr, 4, " | ");

	cout << "Joined Array: " << JoinedStr << endl;


	cout << "Inverted Case: " << clsString::InvertAllLettersCase(JoinedStr) << endl;

	system("pause>0");
	return 0;

}