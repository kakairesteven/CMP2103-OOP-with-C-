
// #include <iostream>
// #include <string>
// #include <vector>
// #include <algorithm>
import std;
using namespace std;

// Base Class
class Examination {
private:
    string courseCode;
    string courseName;
    double maximumMarks;

public:
    Examination(string code, string name, double maxMarks)
        : courseCode(code), courseName(name),
          maximumMarks(maxMarks) {}

    virtual ~Examination() = default;

    virtual double calculateScore() const = 0;

    void displayDetails() const {
        cout << "Course Code: " << courseCode << "\n";
        cout << "Course Name: " << courseName << "\n";
        cout << "Maximum Marks: " << maximumMarks << "\n";
    }

    double getMaximumMarks() const {
        return maximumMarks;
    }
};

// Derived Class: Theory Examination
class TheoryExamination : public Examination {
private:
    double courseworkMarks;
    double writtenExamMarks;

public:
    TheoryExamination(string code, string name, double maxMarks,
                      double coursework, double written)
        : Examination(code, name, maxMarks),
          courseworkMarks(coursework),
          writtenExamMarks(written) {}

    double calculateScore() const override {
        return min(courseworkMarks + writtenExamMarks,
                   getMaximumMarks());
    }

    void displayTheoryComponents() const {
        cout << "Coursework Marks: " << courseworkMarks << "\n";
        cout << "Written Examination Marks: "
             << writtenExamMarks << "\n";
    }

    Examination* asExamination() {
        return this;
    }
};

// Derived Class: Practical Examination
class PracticalExamination : public Examination {
private:
    double laboratoryMarks;
    double practicalExamMarks;

public:
    PracticalExamination(string code, string name, double maxMarks,
                         double laboratory, double practical)
        : Examination(code, name, maxMarks),
          laboratoryMarks(laboratory),
          practicalExamMarks(practical) {}

    double calculateScore() const override {
        return min(laboratoryMarks + practicalExamMarks,
                   getMaximumMarks());
    }

    void displayPracticalComponents() const {
        cout << "Laboratory Marks: " << laboratoryMarks << "\n";
        cout << "Practical Examination Marks: "
             << practicalExamMarks << "\n";
    }

    Examination* asExamination() {
        return this;
    }
};

// Main Function
int main() {

    TheoryExamination theory(
        "CSC101", "Object Oriented Programming",
        100, 25, 60
    );

    PracticalExamination practical(
        "CSC102", "Computer Programming Laboratory",
        100, 35, 50
    );

    // Base-class pointers
    vector<Examination*> examinations;

    examinations.push_back(theory.asExamination());
    examinations.push_back(practical.asExamination());

    // Runtime polymorphism
    for (Examination* exam : examinations) {

        cout << "\n----------------------------\n";

        exam->displayDetails();

        cout << "Final Examination Score: "
             << exam->calculateScore() << "\n";
    }

    cout << "\nTheory Assessment Components:\n";
    theory.displayTheoryComponents();

    cout << "\nPractical Assessment Components:\n";
    practical.displayPracticalComponents();

    return 0;
}
