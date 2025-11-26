#include <iostream>
#include <vector>
#include <string>
#include <iomanip> // for percentage

using namespace std;

enum StudentName {
    IVAN,
    MARIA,
    PETRO,
    OLENA,
    TARAS,
    ANNA,
    DMYTRO
};

string getNameString(StudentName name) {
    switch (name) {
    case IVAN: return "Ivan";
    case MARIA: return "Maria";
    case PETRO: return "Petro";
    case OLENA: return "Olena";
    case TARAS: return "Taras";
    case ANNA: return "Anna";
    case DMYTRO: return "Dmytro";
    default: return "Unknown";
    }
}

struct Student {
    StudentName name;
    double avgScore;
    bool playsMusic;
};

int main() {

    Student group[7];
    StudentName namesData[7] = { IVAN, MARIA, PETRO, OLENA, TARAS, ANNA, DMYTRO };

    double scoresData[7] = { 95.5, 92.0, 75.4, 98.0, 60.5, 91.0, 88.0 }; // scores
    bool musicData[7] = { true, false, true, true, false, true, false };

    for (int i = 0; i < 7; i++) {
        group[i].name = namesData[i];
        group[i].avgScore = scoresData[i];
        group[i].playsMusic = musicData[i];
    }
    // some tables
    cout << setw(10) << "Name" << setw(10) << "Score" << setw(15) << "Plays Music" << endl;
    for (int i = 0; i < 7; i++) {
        cout << setw(10) << getNameString(group[i].name)
            << setw(10) << group[i].avgScore
            << setw(15) << (group[i].playsMusic ? "Yes" : "No") << endl;
    }
    // Task: percentage of honours student who studying in the music
    // Honours student-musician / Total honours student * 100%
    int vidminnykCount = 0;      // honours student
    int vidminnykMusicCount = 0; // honours student-musician
    double threshold = 90.0;     // min for honours student

    for (int i = 0; i < 7; i++) {
        if (group[i].avgScore >= threshold) {
            vidminnykCount++;
            if (group[i].playsMusic) {
                vidminnykMusicCount++;
            }
        }
    }
    cout << "\nResult" << endl;
    cout << "Number of honour student who has min avgScore" << threshold << ": " << vidminnykCount << endl;

    if (vidminnykCount > 0) {
        double percent = (static_cast<double>(vidminnykMusicCount) / vidminnykCount) * 100;
        cout << fixed << setprecision(2);
        cout << "percentage of honours student who studying in the music: " << percent << "%" << endl;
    }
    else {
        cout << "No one honour student and musician both." << endl;
    }

    return 0;
}