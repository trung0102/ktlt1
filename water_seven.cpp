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
        int idx_Luffy, idx_Usopp;
        for(int i=0; i< FIXED_CHARACTER; i++){
            if(character[i][0] == 'L') idx_Luffy = i;
            if(character[i][0] == 'U') idx_Usopp = i;
        }
        double conflictIndex = skill[idx_Luffy] - skill[idx_Usopp] + repairCost/100 + (500-shipHP)/50;
        int count = 0;
        while(count++ < 10 && conflictIndex < 255){
            int id = (int)ceil(conflictIndex) % 6;
            switch (id){
                case 0: conflictIndex += 255; break;
                case 1: conflictIndex += 20; break;
                case 2: conflictIndex += 50; break;
                case 3: conflictIndex += 70; break;
                case 4: conflictIndex += 90; break;
                default: conflictIndex += 100; break;
            }
            cout << count << " -- ConflictIndex: " << conflictIndex << endl;
        }
    return (int)ceil(conflictIndex);
}

// Task 3
void resolveDuel(
    char character[FIXED_CHARACTER][MAX_NAME], int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER],
    int conflictIndex, int repairCost, char duel[FIXED_CHARACTER][MAX_NAME]){
        //TODO: Output assign to duel parameter
    }

bool ValidChecksum(char cipherText[], char message[]){
    int i=0;
    
    while(cipherText[i] != '\0' && cipherText[i] != '#'){
        message[i] = cipherText[i];
        i++;
    }
    message[i] = '\0';
    if(cipherText[i] == '\0') return false;

    int checksum = atoi(&cipherText[i+1]);
    int sum_mess = 0;
    for(int j=0; j<i; ++j){
        // cout << "Ky tu: [" << message[j] << "] ASCII: " << (int)message[j] << endl;
        sum_mess += (int)message[j];
    }
    cout << "Check sum: " << checksum << endl;
    cout << "Sum message: " << sum_mess << endl;
    return checksum == (sum_mess%100);
}

char decrypt(char text, int shift) {
    if (text >= 'a' && text <= 'z') {
        return (text - 'a' - shift% 26 + 26) % 26 + 'a';
    }
    else if (text >= 'A' && text <= 'Z') {
        return (text - 'A' - shift% 26 + 26) % 26 + 'A';
    }
    else if (text >= '0' && text <= '9') {
        return (text - '0' - shift% 10 + 10) % 10 + '0';
    }
    else return text;
}

string decodeBlock(char text[], int key, int B){
    string decode = "";
    char txt;
    int len = strlen(text);
    for(int i=0; i< len; i+=B){
        int end = (i+B < len)? i+B-1 : len-1;
        for(int j=end; j>=i; --j){
            decode += decrypt(text[j], key);
        }
    }
    // cout << text << " -- " << decode << endl;
    return decode;

}
// Task 4
void decodeCP9Message(char character[FIXED_CHARACTER][MAX_NAME], 
    int hp[FIXED_CHARACTER], int skill[FIXED_CHARACTER], int conflictIndex, 
    int repairCost, char cipherText[], char resultText[]){
        //TODO: Output assign to resultText parameter
        // cout<< boolalpha << ValidChecksum(cipherText, resultText) << endl;
        if(!ValidChecksum(cipherText, resultText)){
            resultText[0] = '\0';
            return;
        }
        int key = (conflictIndex + repairCost) %26;
        int B = (key % 5) + 4;
        string decode = decodeBlock(resultText, key, B);
        if(decode.find("CP9") != string::npos || decode.find("ENIESLOBBY") != string::npos){
            decode += "_TRUE";
        }
        else{
            decode += "_FALSE";
        }
        int i=0;
        for(char c : decode){
            resultText[i++] = c;
        }
        resultText[i] = '\0';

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
