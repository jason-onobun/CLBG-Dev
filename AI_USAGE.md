#### **AI USAGE DOCUMENT**

**Project Information**



Project Title: C++ Student Test Score Average Calculator



Task: Use an AI assistant to write a C++ program that accepts three students' test scores, validates the scores and calculates their average.



AI Tool Used: ChatGPT



Purpose: To practise prompt engineering, improve AI-generated code and learn how to check AI-generated answers.



###### **Prompt Version 1**



**Task**: Write a C++ program that calculates the average of three test scores entered by a user.



**Context**:

* The program should accept three test scores from the user.
* Each test score must be between 0 and 100.
* The program should calculate and display the average score.



Audience: Beginner C++ programming students who are learning variables, input/output, arithmetic operations and conditional statements.



Result and Observation



The AI generated a simple C++ program that accepts three scores and calculates their average.



What worked: The program correctly performed the average calculation.



What did not work: The program did not validate the scores, so users could enter negative scores or scores greater than 100.



###### **Prompt Version 2**



Task: Write a C++ program that calculates the average of three test scores entered by a user.



Context:



The program should accept three test scores from the user.

Each score must be between 0 and 100.

The program should calculate and display the average.

Use basic C++ concepts suitable for beginners.



Audience: Beginner C++ programming students.



Return: Provide one complete, compilable C++ program followed by a short explanation of how it works. Keep the explanation under 100 words.



Include:

* Appropriate variables.
* User input and output.
* A calculation for the average.
* Conditional statements to validate the scores.
* An error message when a score is invalid.



Avoid:



Advanced C++ concepts.

Unnecessary functions or complicated structures.

Accepting scores below 0 or above 100.



Success: The program compiles without errors, correctly calculates the average of three valid scores, and rejects any score outside the range of 0 to 100.



Result and Observation



The AI produced a more detailed program with score validation.



What improved: The program could identify scores outside the permitted range.



What did not work: It did not properly handle non-numeric input, such as letters entered instead of numbers.



###### **Prompt Version 3**



Task: Write a C++ program that calculates the average of three test scores entered by a user.



Context:



The program should accept three test scores from the user.

Each score must be between 0 and 100.

The program should calculate and display the average.

Use basic C++ concepts suitable for beginners.



Audience: Beginner C++ programming students.



Return: Provide one complete, compilable c++ program followed by a short explanation of how it works. Keep the explanation under 100 words.



Include:



Appropriate variables.

User input and output.

A calculation for the average.

Conditional statements to validate the scores.

An error message when a score is invalid.

Input validation to prevent letters or other non-numeric values from being accepted as scores.

A message identifying which score is invalid.

A way for the user to re-enter an invalid score without restarting the entire program.



Avoid:



Advanced C++ concepts.

Unnecessary functions or complicated structures.

Accepting scores below 0 or above 100.



Success: The program compiles without errors, correctly calculates the average of three valid scores, rejects scores outside the range of 0 to 100, handles non-numeric input, identifies invalid scores and allows the user to enter a replacement score.



Result and Observation



The AI generated a more complete solution with improved input validation.



What improved: The prompt now requires the program to identify invalid scores and allow users to correct their mistakes.



What did not work: The program still needed testing with unusual inputs to make sure it behaved correctly.

###### 

###### **Testing and Verification**

Factual claim checked



I checked the claim that C++ input extraction using cin can fail when the user enters a value that cannot be converted to the expected data type.



Source: https://en.cppreference.com/w/cpp/io/basic\_istream/operator\_gtgt



Result: The claim was correct. The documentation explains that failed input extraction sets the stream's failbit.



Code testing



I tested the generated C++ program using different inputs.



Test input	Expected result

70, 80, 90	Average is 80

70, 110, 90	Invalid score message

70, -5, 90	Invalid score message

70, hello, 90	Non-numeric input error

Mistake discovered



The initial code did not properly handle letters entered instead of numbers. This could cause input extraction to fail without displaying a useful error message.



Correction made



I added input validation using cin failure checking, cin.clear() and cin.ignore() to handle invalid input and allow the user to try again.



6\. Corrected Final Code

\#include <iostream>

\#include <limits>

using namespace std;



int main() {

&#x20;   double scores\[3];

&#x20;   double average = 0;



&#x20;   for (int i = 0; i < 3; i++) {

&#x20;       while (true) {

&#x20;           cout << "Enter score " << i + 1 << " (0-100): ";



&#x20;           if (!(cin >> scores\[i])) {

&#x20;               cout << "Invalid input. Enter a number.\\n";



&#x20;               if (cin.eof()) {

&#x20;                   return 1;

&#x20;               }



&#x20;               cin.clear();

&#x20;               cin.ignore(numeric\_limits<streamsize>::max(), '\\n');

&#x20;               continue;

&#x20;           }



&#x20;           if (scores\[i] < 0 || scores\[i] > 100) {

&#x20;               cout << "Score must be between 0 and 100.\\n";

&#x20;               continue;

&#x20;           }



&#x20;           break;

&#x20;       }



&#x20;       average += scores\[i];

&#x20;   }



&#x20;   average /= 3;



&#x20;   cout << "\\nThe average score is: " << average << endl;



&#x20;   return 0;

}



Correction explanation



The corrected program uses a loop to collect three scores. It checks whether the input is numeric and whether the score is within the permitted range. If the input is invalid, it displays an error and requests another entry. When all three scores are valid, it calculates and displays their average.



**What I Decided Myself**



I decided that the program should accept only scores between 0 and 100 because this is the grading range required for the task.



I also decided to improve the program by allowing users to correct invalid entries instead of restarting the program.



I did not rely entirely on the AI-generated answer. I reviewed the code, tested different inputs and identified areas that needed correction.



**Reflection**

What worked?



The AI helped me generate a basic C++ program quickly. It also helped me understand how variables, input/output, arithmetic operations and conditional statements work together.



What did not work?



The first prompt was not detailed enough. The AI initially generated a program that did not validate user input properly. I had to improve my instructions to get a more reliable solution.



What would I do differently?



In the future, I would write more specific prompts from the beginning. I would clearly explain the expected output, possible errors and input requirements. I would also test AI-generated code before using it in a project.

&#x09;

