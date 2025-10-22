#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
void homePage(){
    cout << "                                                   \n";
    cout << "============== [[ Array Operation ]] ==============\n";
    cout << "1. Display Array Elements\n";
    cout << "2. Insert Element to Array\n";
    cout << "3. Update Element inside Array\n";
    cout << "4. Delete Element from Array\n";
    cout << "5. Sort Array (Acending/Descending)\n";
    cout << "6. Reverse Array\n";
    cout << "0. Exit\n";
    cout << "============== [[ ############### ]] ==============\n";
    cout << "                                                   \n";

}
void displayArrayElement(vector<int> arr){
    cout << "============== [[  Display Array  ]] ==============\n";
    cout << " Array Element : ";
    for(int i=0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "============== [[ ############### ]] ==============\n";
}
void insertElementToArray(vector<int> &arr){
    int pos;
    int value;
    cout << "============== [[ Insert Element! ]] ==============\n";
    cout << "Input Position you want to Insert : ";
    cin >> pos;
    cout << "Enter New value : ";
    cin >> value;
    arr.insert(arr.begin() + pos, value);
    cout << "============== [[ ############### ]] ==============\n";
}
void updateElementInsideArray(vector<int> &arr){
    int oldValue;
    int newValue;
    cout << "============== [[ Update Element! ]] ==============\n";
    cout << "Input Old Value : ";
    cin >> oldValue;
    cout << "Enter New Value : ";
    cin >> newValue;
    for(int i = 0;i < arr.size(); i++){
        if(arr.at(i) == oldValue){
            arr.at(i) = newValue;
            break;
        }
    }
    cout << "============== [[ ############### ]] ==============\n";
}
void deleteElementInsideArray(vector<int> &arr){
    int value;
    cout << "============== [[ Delete Element! ]] ==============\n";
    cout << "Input Value to Delete : ";
    cin >> value;
    for(int i = 0; i < arr.size(); i++){
        if(arr.at(i) == value){
            arr.erase(arr.begin() + i);
            break;
        }
    }
    cout << "============== [[ ############### ]] ==============\n";
}
void sortArray(vector<int> &arr){
    char types;
    cout << "============== [[  Sort Element!  ]] ==============\n";
    cout << "Please Select Sort Type\n";
    cout << "a for Ascending\n";
    cout << "b for Descending\n";
    cout << "Enter here : ";
    cin >> types;
    cout << "============== [[ ############### ]] ==============\n";
    if(types == 'a'){
        sort(arr.begin(), arr.end());
    }else if(types == 'b'){
        sort(arr.begin(), arr.end(), greater<int>());
    }else{
        cout << "Invalid Input!!";
    }
}
void reverseArray(vector<int> &arr){
    reverse(arr.begin(), arr.end());
}
int main(){

    vector<int> arr = {1,3,5,4,8,2,9};
    int option;

    system("cls");
    while(true){
        homePage();
        cout << "Please choose an Option : ";
        cin >> option;

        if(option == 0){
            break;
        }
        switch (option)
        {
        case 1:{
            system("cls");
            displayArrayElement(arr);
            break;
        }
        case 2:{
            system("cls");
            insertElementToArray(arr);
            break;
        }
        case 3:{
            system("cls");
            updateElementInsideArray(arr);
            break;
        }
        case 4:{
            system("cls");
            deleteElementInsideArray(arr);
            break;
        }
        case 5:{
            system("cls");
            sortArray(arr);
            break;
        }
        case 6:{
            system("cls");
            reverseArray(arr);
            break;
        }
        default:
            break;
        }
    }

    return 0;
}