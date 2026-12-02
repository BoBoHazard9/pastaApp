#include <iostream>
#include "Main.h"
#include "Stopwatch.h"

int TypeOfPasta(){
    int noOfType[] = {1, 2, 3, 4};

}

int Long(){
    int subgroup;

    std::cout << "Choose the long pasta:" << std::endl;
    std::cout << "1. Spagetti no2       2. Spagetti no5" << std::endl;
    std::cin >> subgroup;

    return subgroup;
}

int Short(){
    int subgroup;

    std::cout << "Choose the short pasta:" << std::endl;
    std::cout << "1. Penne       2. Fusilli" << std::endl;
    std::cin >> subgroup;

    return subgroup;
}


int ChooseGroup(){
    int group;

    std::cout << "Choose the pasta:" << std::endl;
    std::cout << "1. Long pasta       2. Short pasta" << std::endl;
    std::cin >> group;

    std::cout << std::endl;

    if(group == 1){
        Long();
    } else if(group == 2){
        Short();
    }else{
        std::cout << "Wrong input" << std::endl;
    }
    return group;
}

int CalculatePortions (int people){
    return people * 100;
}

int CookingTime (){

    int baseTime;
    int preference;

    std::cout << "Do you want it al dente or little overcooked" << std::endl;
    std::cout << "1. Al dente         2. Normal         3. Overcooked" << std::endl;
    std::cin >> preference;

    if(preference == 1){
        baseTime -= 1;
    }else if(preference == 3){
        baseTime += 1;
    }

    std::cout << "We are cooking your pasta for " << baseTime << " minutes" << std::endl;

    return baseTime;
}

int main(){
    std::cout << "WELCOME TO PASTA COOKER" << std::endl;
    std::cout << std::endl;

    int choice;
    int subChoice;
    int alDente_overcooked = 1;
    int spagootsNo2 = 5;
    int spagootsNo5 = 8;
    int penne = 6;
    int fusilli = 6;
    int preference;
    int people;

    ChooseGroup();

    CalculatePortions(people);

    CookingTime();

       
    return 0;
}