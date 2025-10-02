#include <iostream>
#include <algorithm>

int clamp(int value, int min, int max) {
    return std::min(std::max(value, min), max);
}

int main() {
    int quiz_0, quiz_1, quiz_2, quiz_3, quiz_4, quiz_5;
    int activity_0, activity_1, activity_2;
    int majorexam_0, majorexam_1, majorexam_2;

    // Input quizzes and clamp values between 50 and 100
    std::cout << "Enter quiz scores (6 inputs):\n";
    std::cin >> quiz_0 >> quiz_1 >> quiz_2 >> quiz_3 >> quiz_4 >> quiz_5;
    quiz_0 = clamp(quiz_0, 50, 100);
    quiz_1 = clamp(quiz_1, 50, 100);
    quiz_2 = clamp(quiz_2, 50, 100);
    quiz_3 = clamp(quiz_3, 50, 100);
    quiz_4 = clamp(quiz_4, 50, 100);
    quiz_5 = clamp(quiz_5, 50, 100);

    // Input activities and clamp values between 0 and 100
    std::cout << "Enter activity scores (3 inputs):\n";
    std::cin >> activity_0 >> activity_1 >> activity_2;
    activity_0 = clamp(activity_0, 0, 100);
    activity_1 = clamp(activity_1, 0, 100);
    activity_2 = clamp(activity_2, 0, 100);

    // Input major exams and clamp values between 0 and 100
    std::cout << "Enter major exam scores (3 inputs):\n";
    std::cin >> majorexam_0 >> majorexam_1 >> majorexam_2;
    majorexam_0 = clamp(majorexam_0, 0, 100);
    majorexam_1 = clamp(majorexam_1, 0, 100);
    majorexam_2 = clamp(majorexam_2, 0, 100);

    // Calculate quiz final score
    int quizfinal = (quiz_0 + quiz_1 + quiz_2 + quiz_3 + quiz_4 + quiz_5) / 6;

    // Calculate activity final score
    int activityfinal = (activity_0 + activity_1 + activity_2) / 3;

    // Calculate major exam final score
    int majorexamfinal = (majorexam_0 + majorexam_1 + majorexam_2) / 3;

    // Calculate LMS final score
    int lmsfinal = quizfinal + majorexamfinal;

    // Calculate face-to-face final score
    int facetofacefinal = activityfinal + majorexamfinal;

    // Calculate grade final score
    int gradefinal = (activityfinal + facetofacefinal) / 2;

    // Print result
    if (gradefinal >= 75) {
        std::cout << "Passed\n";
    } else {
        std::cout << "Failed\n";
    }

    return 0;
}