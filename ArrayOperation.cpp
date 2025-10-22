#include <iostream>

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

void displayArrayElement(int arr[], int arrsize){

    cout << "============== [[  Display Array  ]] ==============\n";
    cout << "Array Element: ";
    for(int i=0; i< arrsize ; i++){
        cout << arr[i] << "(" << i << ") " ; 
    }
    cout << endl;
    cout << "============== [[ ############### ]] ==============\n";

}
void insertElementToArray(int arr[], int &arrsize){

    int pos;
    int value;

    cout << "============== [[ Insert Element! ]] ==============\n";
    cout << "Enter Position : ";
    cin >> pos;
    cout << "Enter Value : ";
    cin >> value;
    cout << "============== [[ ############### ]] ==============\n";

    for(int i= arrsize ; i > pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    arrsize++;

}
void updateElementInsideArray(int arr[], int arrsize){

    int newValue, oldValue;

    system("cls");
    cout << "============== [[ Update Element! ]] ==============\n";
    cout << "Enter old Value : ";
    cin >> oldValue;
    cout << "Enter new Value : ";
    cin >> newValue;
    cout << "============== [[ ############### ]] ==============\n";

    for(int i=0; i < arrsize + 1; i++){
        if(arr[i] == oldValue){
            arr[i] = newValue;
            break;
        }
    }
}

void deleteElementInsideArray(int arr[], int &arrsize){

    int deleteNum;

    cout << "============== [[ Delete Element! ]] ==============\n";
    cout << "Enter Value to Delete : ";
    cin >> deleteNum;
    cout << "============== [[ ############### ]] ==============\n";

    for(int i=0; i< arrsize; i++){
        if(arr[i] == deleteNum){
            for(int j = i; j< arrsize -1 ; j++){
                arr[j] = arr[j+1];
            }
        }
    }
    arrsize--;

}

void sortArray(int arr[] , int arrsize){

    char types, a, b;

    cout << "============== [[  Sort Element!  ]] ==============\n";
    cout << "Please Select Sort Type\n";
    cout << "a for Ascending\n";
    cout << "b for Descending\n";
    cout << "Enter here : ";
    cin >> types;
    cout << "============== [[ ############### ]] ==============\n";

    if(types == 'a'){
        for(int i = 0;i < arrsize -1; i++){
            for(int j=0; j < arrsize-1 -i; j++){
                if(arr[j] > arr[j+1]){
                    int temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
    }else if(types == 'b'){
        for(int i = 0;i < arrsize -1; i++){
            for(int j=0; j < arrsize-1 -i; j++){
                if(arr[j] < arr[j+1]){
                    int temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
    }else{
        cout << "Read the Instruction again mate!\n";
    }
}

void reverseArray(int arr[], int arrsize){

    int startIndex = 0;
    int endIndex = arrsize -1 ;

    while(endIndex > startIndex){
        int temp = arr[startIndex];
        arr[startIndex] = arr[endIndex];
        arr[endIndex] = temp;

        endIndex--;
        startIndex++;
    }

}

int main(){
    int arr[] = {5,7,10,70,82,11,9};
    int arrsize = sizeof(arr) / sizeof(arr[0]);
    int option;

    system("cls");
    while(true){
        homePage();

        cout << "Please choose an Option : ";
        cin >> option;
        if(option == 0){
            break;
        }

        switch(option){
            case 1:{
                system("cls");
                displayArrayElement(arr, arrsize);
                break;
            }
            case 2:{
                system("cls");
                insertElementToArray(arr, arrsize);
                break;
            }
            case 3:{
                system("cls");
                updateElementInsideArray(arr, arrsize);
                break;
            }
            case 4:{
                system("cls");
                deleteElementInsideArray(arr, arrsize);
                break;
            }
            case 5:{
                sortArray(arr, arrsize);
                displayArrayElement(arr, arrsize);
                break;
            }
            case 6:{
                reverseArray(arr, arrsize);
                displayArrayElement(arr, arrsize);
                break;
            }
            default :{
                break;
            }
        }
    }

    return 0;
}