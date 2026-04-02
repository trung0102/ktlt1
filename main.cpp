/*
* Ho Chi Minh City University of Technology
* Faculty of Computer Science and Engineering
* Initial code for Assignment 1
* Programming Fundamentals Spring 2026
* Date: 27.01.2026
*/

//The library here is concretely set, students are not allowed to include any other libraries.

#include "water_seven.h"

using namespace std;

string ReadCharacter(char character[FIXED_CHARACTER][MAX_NAME]){
    string list_char = "character: { ";
    for(int i=0; i< FIXED_CHARACTER; ++i){
        int j=0;
        while(character[i][j] != '\0'){
            list_char += character[i][j++]; 
        } 
        if(i < FIXED_CHARACTER-1) list_char += ", ";
    }
    return list_char + " }";
}

string ReadHP(int hp[FIXED_CHARACTER]){
    string list_hp = "hp: { " + to_string(hp[0]);
    for(int i=1; i< FIXED_CHARACTER; ++i){ 
        list_hp += ", " + to_string(hp[i]);
    }
    return list_hp + " }";
}

string ReadSkill(int skill[FIXED_CHARACTER]){
    string list_skill = "skill: { " + to_string(skill[0]);
    for(int i=1; i< FIXED_CHARACTER; ++i){ 
        list_skill += ", " + to_string(skill[i]);
    }
    return list_skill + " }";
}


void Task_0(char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER], int shipHP, int repairCost){
    cout << ReadCharacter(character) << endl;
    cout << ReadHP(hp) << endl;
    cout << ReadSkill(skill) << endl;
    cout << "shipHP: " + to_string(shipHP) << endl << "repairCost: " + to_string(repairCost) << endl;
}


void Task_1(int shipHP, int repairCost){
    int new_repairCost = damageEvaluation(shipHP, repairCost);
    cout << "shipHP: " + to_string(shipHP) << endl 
        << "repairCost: " + to_string(repairCost) + " -- " 
        + "New repairCost: " + to_string(new_repairCost)<< endl;
}

void Task_2(char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER], int shipHP, int repairCost){
    conflictSimulation(character, hp, skill, shipHP, repairCost);
}

void Task_4(char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER], int shipHP, int repairCost){
    
    char cipher[] = "AQ 7XK#96";
    char message[100];
    decodeCP9Message(character, hp, skill, 120, repairCost, cipher, message);
    int i=0;
    while(message[i] != '\0'){
        cout<< message[i++];
    }
    cout<< endl;
    
}


int main(int argc, const char * argv[]) {

    char character[FIXED_CHARACTER][MAX_NAME];
    int hp[FIXED_CHARACTER];
    int skill[FIXED_CHARACTER];
    int shipHP;
    int repairCost;
    bool read = readInput("opw_tc_01_input", character, hp, skill, shipHP, repairCost);
    if(read){
        cout << "File is opened successfully and the data is read correctly." << endl;
        cout << "===================================================="<< endl;
        Task_0(character, hp, skill, shipHP, repairCost);
        // Task_1(shipHP, repairCost);
        // Task_2(character, hp, skill, shipHP, repairCost);
        Task_4(character, hp, skill, shipHP, repairCost);


    }
    else{
        cout << "File cannot be opened or the data is invalid." << endl;
        cout << "===================================================="<< endl;
    }
    return 0;
}
