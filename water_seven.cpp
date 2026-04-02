#include "water_seven.h"

////////////////////////////////////////////////////////////////////////
/// STUDENT'S ANSWER BEGINS HERE
/// Complete the following functions
/// DO NOT modify any parameters in the functions.
////////////////////////////////////////////////////////////////////////
//Task 0
bool readInput(
    const string &filename,
    char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], 
    int skill[FIXED_CHARACTER], int &shipHP, int &repairCost){

        ifstream file(filename);
        if(!file.is_open()) return false;

        string line;
        string name;
        int char_hp, char_skill;
        int i = 0;
        while (getline(file,line)){
            stringstream ss(line);
            if(ss >> name >> char_hp >> char_skill){
                if(name != "GOING_MERRY"){
                    int j=0;
                    for(char n : name){
                        character[i][j++] = n;
                    }
                    character[i++][j] = '\0';
                    hp[i-1] = char_hp;
                    skill[i-1] = char_skill;
                }
                else{
                    shipHP = char_hp;
                    repairCost = char_skill;
                }
            }
            else return false;
        }
        return true;
        
}

bool isPerfectNumber(int num){
    if (num <= 1) return false;
    int sum = 0;
    int tmp = num;
    while(--tmp){
        if(num % tmp == 0) sum += tmp;
    }
    return num == sum;
}

// Task 1
int damageEvaluation(int shipHP, int repairCost){
    double dmg_rate = 1;
    if(shipHP < 455){
        int num =0;
        while(shipHP != 0){
            num += shipHP %10;
            shipHP = shipHP/10;
        }
        if(isPerfectNumber(num)){
            dmg_rate = 1.5;
        }
    }
    return (int)ceil(repairCost * dmg_rate);
}

// Task 2
int conflictSimulation(
    char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER],
    int shipHP, int repairCost){
        return 0;
    }

// Task 3
void resolveDuel(
    char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER],
    int conflictIndex, int repairCost, char duel[FIXED_CHARACTER][MAX_NAME]){
        //TODO: Output assign to duel parameter
    }

// Task 4
void decodeCP9Message(char character[FIXED_CHARACTER][MAX_NAME], 
    int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER], int conflictIndex, 
    int repairCost, char cipherText[], char resultText[]){
        //TODO: Output assign to resultText parameter
    }

// Task 5
int analyzeDangerLimit(int grid[MAX_GRID][MAX_GRID], int rows, int cols){
    return 0;
}


bool evaluateRoute(int grid[MAX_GRID][MAX_GRID], int rows, int cols, int dangerLimit){
    return false;
}


////////////////////////////////////////////////
/// END OF STUDENT'S ANSWER
////////////////////////////////////////////////
