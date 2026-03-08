#include <stdio.h>

int main() {

    // ------------------------------------
    // VARIABLE DECLARATION
    // ------------------------------------
    char answer;
    int score = 0;
    int totalQuestions = 5;

    // ------------------------------------
    // WELCOME SCREEN
    // ------------------------------------
    printf("===========================================\n");
    printf("           SIMPLE QUIZ GAME IN C\n");
    printf("===========================================\n\n");

    printf("Instructions:\n");
    printf("Type a, b, c or d to answer each question.\n");
    printf("Each correct answer gives you 1 point.\n\n");

    // ------------------------------------
    // QUESTION 1
    // ------------------------------------
    printf("Q1. C is a ____ language?\n");
    printf("a) High-level\n");
    printf("b) Low-level\n");
    printf("c) Assembly\n");
    printf("d) Markup\n");
    printf("Enter your answer: ");
    scanf(" %c", &answer);

    if(answer == 'a' || answer == 'A') {
        printf("? Correct Answer!\n\n");
        score++;
    } else {
        printf("? Wrong Answer! Correct is: a) High-level\n\n");
    }

    // ------------------------------------
    // QUESTION 2
    // ------------------------------------
    printf("Q2. Compiler translates ____?\n");
    printf("a) Machine to Source\n");
    printf("b) Source to Machine\n");
    printf("c) Code to English\n");
    printf("d) English to Code\n");
    printf("Enter your answer: ");
    scanf(" %c", &answer);

    if(answer == 'b' || answer == 'B') {
        printf("? Correct Answer!\n\n");
        score++;
    } else {
        printf("? Wrong Answer! Correct is: b) Source to Machine\n\n");
    }

    // ------------------------------------
    // QUESTION 3
    // ------------------------------------
    printf("Q3. Which symbol is used for comments in C?\n");
    printf("a) //\n");
    printf("b) ##\n");
    printf("c) **\n");
    printf("d) %%\n");
    printf("Enter your answer: ");
    scanf(" %c", &answer);

    if(answer == 'a' || answer == 'A') {
        printf("? Correct Answer!\n\n");
        score++;
    } else {
        printf("? Wrong Answer! Correct is: a) //\n\n");
    }

    // ------------------------------------
    // QUESTION 4
    // ------------------------------------
    printf("Q4. Which of these is a loop in C?\n");
    printf("a) if\n");
    printf("b) switch\n");
    printf("c) for\n");
    printf("d) break\n");
    printf("Enter your answer: ");
    scanf(" %c", &answer);

    if(answer == 'c' || answer == 'C') {
        printf("? Correct Answer!\n\n");
        score++;
    } else {
        printf("? Wrong Answer! Correct is: c) for\n\n");
    }

    // ------------------------------------
    // QUESTION 5
    // ------------------------------------
    printf("Q5. Which symbol is used to end a C statement?\n");
    printf("a) :\n");
    printf("b) .\n");
    printf("c) ;\n");
    printf("d) ,\n");
    printf("Enter your answer: ");
    scanf(" %c", &answer);

    if(answer == 'c' || answer == 'C') {
        printf("? Correct Answer!\n\n");
        score++;
    } else {
        printf("? Wrong Answer! Correct is: c) ;\n\n");
    }

    // ------------------------------------
    // FINAL SCORE
    // ------------------------------------
    printf("===========================================\n");
    printf("               QUIZ RESULT\n");
    printf("===========================================\n");
    printf("Total Questions : %d\n", totalQuestions);
    printf("Correct Answers : %d\n", score);
    printf("Wrong Answers   : %d\n", totalQuestions - score);

    if(score == totalQuestions) {
        printf("?? Excellent! Perfect Score!\n");
    } 
    else if(score >= 3) {
        printf("?? Good Job! Keep Practicing!\n");
    } 
    else {
        printf("?? Keep Learning! You can improve!\n");
    }

    return 0;
}

