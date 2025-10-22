#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Student {
    int id;
    string name;
    float score;
};
vector<Student> students;
int nextId = 1;
void menu(){
    cout << "=======|| Student Management ||=======\n";
    cout << "1. Create student\n";
    cout << "2. Update student\n";
    cout << "3. List all student\n";
    cout << "4. Find student by ID\n";
    cout << "5. Delete student\n";
    cout << "6. Sort student by score\n";
    cout << "7. Show passed student\n";
    cout << "8. Show failed student\n";
    cout << "0. Exit\n";
}
void createStudents(){
    string name;
    float score;
    cin.ignore();
    cout << "Enter name : ";
    getline(cin, name);
    cout << "Enter score : ";
    cin >> score;
    
    Student newStudent = {nextId, name, score};
    nextId++;

    students.push_back(newStudent);
}
void updateStudents(){

}
void listAllStudents(){
    system("cls");
    cout << "============| Students |============" << endl;
    cout << left << setw(8) << "ID" << setw(25) << "Name" << setw(15) << "Score" << endl;
    for (const auto &stu : students) {
        cout << left << setw(8) << stu.id << setw(25) << stu.name << setw(15) << stu.score << endl;
    }
}

void findStudentsById(){

}
bool sortHighToLow(Student &stu1, Student &stu2){
    return stu1.score > stu2.score;
}
bool sortLowToHigh(Student &stu1, Student &stu2){
    return stu1.score < stu2.score;
}
void sortStudentsByScore(){
    char types;
    cout << "============== [[  Sort Element!  ]] ==============\n";
    cout << "Please Select Sort Type\n";
    cout << "a for High to Low\n";
    cout << "b for Low to High\n";
    cout << "Enter here : ";
    cin >> types;

    if(types == 'a'){
        sort(students.begin(), students.end(), sortHighToLow);
    }else if(types == 'b'){
        sort(students.begin(), students.end(), sortLowToHigh);
    }else{
        cout << "Invalid Option!!";
    }
}
void showPassedStudents(){

}
void showFailedStudents(){

}

int main(){
    int option;
    system("cls");
    while(true){
        menu();
        cout << "Enter an Option : ";
        cin >> option;

        if(option == 0){
            return 0;
        }

        switch(option){
            case 1:{
                system("cls");
                createStudents();
                break;
            }
            case 2:{
                system("cls");
                break;
            }
            case 3:{
                system("cls");
                listAllStudents();
                break;
            }
            case 4:{
                system("cls");
                break;
            }
            case 5:{
                system("cls");
                break;
            }
            case 6:{
                system("cls");
                sortStudentsByScore();
                break;
            }
            case 7:{
                system("cls");
                break;
            }
            case 8:{
                system("cls");
                break;
            }
            default :{
                break;
            }
        }
    }

    return 0;
}