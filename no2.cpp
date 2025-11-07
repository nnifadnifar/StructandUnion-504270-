#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

#define MAX_STUDENTS 20

typedef struct {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
} studentType;

void readStudentData(studentType students[], int *count) {
    cout << "Masukkan jumlah mahasiswa (maksimal " << MAX_STUDENTS << "): ";
    cin >> *count;
    
    if (*count > MAX_STUDENTS) {
        *count = MAX_STUDENTS;
        cout << "Jumlah dibatasi menjadi " << MAX_STUDENTS << " mahasiswa." << endl;
    }
    
    for (int i = 0; i < *count; i++) {
        cout << "\nMahasiswa " << (i + 1) << ":" << endl;
        cout << "Nama depan: ";
        cin >> students[i].studentFName;
        cout << "Nama belakang: ";
        cin >> students[i].studentLName;
        cout << "Nilai tes (0-100): ";
        cin >> students[i].testScore;
        
        while (students[i].testScore < 0 || students[i].testScore > 100) {
            cout << "Nilai harus antara 0-100. Masukkan lagi: ";
            cin >> students[i].testScore;
        }
    }
}

void assignGrades(studentType students[], int count) {
    for (int i = 0; i < count; i++) {
        if (students[i].testScore >= 90) {
            students[i].grade = 'A';
        } else if (students[i].testScore >= 80) {
            students[i].grade = 'B';
        } else if (students[i].testScore >= 70) {
            students[i].grade = 'C';
        } else if (students[i].testScore >= 60) {
            students[i].grade = 'D';
        } else {
            students[i].grade = 'F';
        }
    }
}

int findHighestScore(studentType students[], int count) {
    int highest = students[0].testScore;
    
    for (int i = 1; i < count; i++) {
        if (students[i].testScore > highest) {
            highest = students[i].testScore;
        }
    }
    
    return highest;
}

void printHighestScorers(studentType students[], int count, int highestScore) {
    cout << "\nMahasiswa dengan nilai tertinggi (" << highestScore << "):" << endl;
    
    for (int i = 0; i < count; i++) {
        if (students[i].testScore == highestScore) {
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
        }
    }
}

void printAllStudents(studentType students[], int count) {
    cout << "\n" << left << setw(20) << "Nama" 
         << setw(15) << "Nama Depan" 
         << setw(10) << "Nilai Tes" 
         << setw(7) << "Grade" << endl;
    
    
    for (int i = 0; i < count; i++) {
        cout << left << setw(20) << students[i].studentLName 
             << setw(15) << students[i].studentFName 
             << setw(10) << students[i].testScore 
             << setw(7) << students[i].grade << endl;
    }
}

int main() {
    studentType students[MAX_STUDENTS];
    int studentCount = 0;
    
    readStudentData(students, &studentCount);
    assignGrades(students, studentCount);
    printAllStudents(students, studentCount);
    
    int highestScore = findHighestScore(students, studentCount);
    printHighestScorers(students, studentCount, highestScore);
    
    return 0;
}