#include <iostream>

using namespace std;

int id[30];
string names[30];
float salaries[30];

void showMenu(){

    cout << " ============== [[       Menu      ]] ==============\n";
    cout << "1. Create Employee \n";
    cout << "2. Update Employee \n";
    cout << "3. Delete Employee \n";
    cout << "4. List all Employee \n";
    cout << "5. Find Employee by ID \n";
    cout << "6. Filter Employee by Salaries \n";
    cout << "0. Exit\n ";
    cout << "============== [[ ################ ]] ==============\n";
}

int employeeCount = 0;
void createEmployee(){

    string name;
    float salary;

    cin.ignore();
    cout << "Enter Full Name : ";
    getline(cin, name);

    cout << "Enter Salary : ";
    cin >> salary;

    id[employeeCount] = employeeCount + 1;
    names[employeeCount] = name;
    salaries[employeeCount] = salary;

    employeeCount++;
}

void listAllEmployee(){
    
    cout << "\tID\t" << "Name\t\t" << "Salary\n";
    for(int i = 0; i < employeeCount; i++){
        cout << "\t" << id[i] << "\t" << names[i] << "\t\t" << salaries[i] << endl;
    }
}

void updateEmployeeById(){
    listAllEmployee();
    int idInput{};

    cout << "Enter ID : ";
    cin >> idInput;

    cout << " ============== [[ Update Employee ]] ==============\n";
    for(int i = 0; i < employeeCount; i++){
        if(id[i] == idInput){
            string newName;
            float newSalary;

            cout << "Enter New Name : ";
            cin >> newName;
            cout << "Enter New Salary : ";
            cin >> newSalary;

            names[i] = newName;
            salaries[i] = newSalary;
            break;
        }
    }
}

void deleteEmployee(){
    listAllEmployee();
    int idInput{};

    cout << "Enter ID : ";
    cin >> idInput;

    for(int i; i < employeeCount; i++){
        if(id[i] == idInput){
            for(int j=i; j < employeeCount -1; j++){
                id[i] = id[j+1];
                names[j] = names[j+1];
                salaries[j] = salaries[j+1];
                employeeCount--;
                break;
            }
        }
    }
}

void findEmployeeById(){
    int idInput{};

    cout << "Enter Employee ID : ";
    cin >> idInput;

    if(idInput > employeeCount){
        cout << "No Employee Exist\n";
    }
    for(int i = 0; i < employeeCount; i++){
        if(id[i] == idInput){
            cout << "ID : " << id[i] << endl;
            cout << "Name : " << names[i] << endl;
            cout << "Salary : " << salaries[i] << endl;
            break;
        }
        
    }
}

void ascendFilterEmployeeBySalary(){

    for(int i = 0;i < employeeCount -1; i++){
        for(int j=0; j < employeeCount-1 -i; j++){
            if(salaries[j] > salaries[j+1]){
                float temp = salaries[j];
                salaries[j] = salaries[j+1];
                salaries[j+1] = temp;
            }
        }
    }
    listAllEmployee();
}
void descendFilterEmployeeBySalary(){

    for(int i = 0;i < employeeCount -1; i++){
        for(int j=0; j < employeeCount-1 -i; j++){
            if(salaries[j] < salaries[j+1]){
                float temp = salaries[j];
                salaries[j] = salaries[j+1];
                salaries[j+1] = temp;
            }
        }
    }
    listAllEmployee();
}
int main(){
    system("cls");

    while (true)
    {
        showMenu();
        int op;
        cout << "Enter an Option : ";
        cin >> op;

        if(op == 0){
            cout << "Exiting Program...";
            cout << names[0] << " and " << salaries[0];
            break;
        }
        switch (op)
        {
        case  1:{
            system("cls");
            cout << " ============== [[ Create Employee ]] ==============\n";
            createEmployee();
            cout << " ============== [[ ############### ]] ==============\n";
        }break;
        case  2:{
            system("cls");
            cout << " ============== [[ Employee List ]] ==============\n";
            updateEmployeeById();
            cout << " ============== [[ ############### ]] ==============\n";
        }break;
        case  3:{
            system("cls");
            cout << " ============== [[ Delete Employee ]] ==============\n";
            deleteEmployee();
            cout << " ============== [[ ############### ]] ==============\n";
        }break;
        case  4:{
            system("cls");
            cout << " ============== [[ Employee Info ]] ==============\n";
            listAllEmployee();
            cout << " ============== [[ ############# ]] ==============\n";
        }break;
        case  5:{
            system("cls");
            cout << " ============== [[ Find Employee ]] ==============\n";
            findEmployeeById();
            cout << " ============== [[ ############# ]] ==============\n";
        }break;
        case  6:{
            system("cls");
            string type;
            cout << " ============== [[ Find Employee ]] ==============\n";
            cout << "Choose filter Type(A/D) : ";
            cin >> type;
            if(type == "A"){
                ascendFilterEmployeeBySalary();
            }else{
                descendFilterEmployeeBySalary();
            }
            cout << " ============== [[ ############# ]] ==============\n";
        }break;
        
        default:
        system("cls");
            cout << "Invalid Option!!\n";
            cout << "Please try again!!\n";
        }
    }
    

    return 0;
}
