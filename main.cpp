#include <iostream>
#include <string>
#include "pet.h"
#include "dog.h"
#include "cat.h"
using namespace std;

int main(){
    Pet MyPet("Oreo", 9);
    Dog MyDog("Olive", 14, "Shih Tzu", true);
    Cat MyCat("Rocket", 5);
    /*cout << MyPet.getname() << endl;
    cout << MyPet.getage() << endl;
    cout << MyDog.getname() << endl;
    cout << MyDog.getage() << endl;
    cout << MyDog.getbreed() << endl;
    cout << MyDog.gethousebroken() << endl;
    cout << MyCat.getname() << endl;
    cout << MyCat.getage() << endl;
    cout << MyCat.getbreed() << endl;
    cout << MyCat.getindooroutdoor() << endl;*/
    MyPet.PrintPetData();
    MyDog.PrintPetData();
    MyCat.PrintPetData();
    
    return 0;
}