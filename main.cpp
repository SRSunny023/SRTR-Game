#include <iostream>
#include <time.h>
#include <string>
#include <sstream>
#include <fstream>
#include <limits>
#include <unistd.h>
using namespace std;




// Global Variables

int cash = 0;
int bank = 0;
int minigamesBought[4] = {0};
int inventoryItem[9] = {0};
int loan = 0;


// Global Variables For Quiz

string questions[20] = {
        
    //General Knowledge Section
    
    "What Is The Capital Of Bangladesh?\n1. Dhaka\n2. Khulna\n3. Rajshahi\n4. Sylhet\n",
    "What Is The Capital Of India?\n1. Mumbai\n2. Chennai\n3. Kolkata\n4. Delhi\n",
    "What Is The Capital Of Nepal?\n1. Pokhara\n2. Lalitpur\n3. Kathmandu\n4. Biratnagar\n",
    "What Is The Capital Of Pakistan?\n1. Karachi\n2. Lahore\n3. Islamabad\n4. Peshawar\n",
    "What Is The Capital Of Sri Lanka?\n1. Kandy\n2. Colombo\n3. Jaffna\n4. Galle\n",
    "What Is The Capital Of China?\n1. Shanghai\n2. Beijing\n3. Guangzhou\n4. Shenzhen\n",
    "What Is The Capital Of Japan?\n1. Osaka\n2. Kyoto\n3. Tokyo\n4. Hiroshima\n",
    "What Is The Capital Of South Korea?\n1. Seoul\n2. Busan\n3. Incheon\n4. Daegu\n",
    "What Is The Capital Of Malaysia?\n1. Penang\n2. Johor Bahru\n3. Kuala Lumpur\n4. Malacca\n",
    "What Is The Capital Of Thailand?\n1. Chiang Mai\n2. Phuket\n3. Bangkok\n4. Pattaya\n",
    "What Is The Capital Of USA?\n1. New York\n2. Los Angeles\n3. Washington D.C.\n4. Chicago\n",
    "What Is The Capital Of UK?\n1. London\n2. Manchester\n3. Birmingham\n4. Liverpool\n",
    "What Is The Capital Of Canada?\n1. Toronto\n2. Ottawa\n3. Vancouver\n4. Montreal\n",
    "What Is The Capital Of Australia?\n1. Sydney\n2. Melbourne\n3. Canberra\n4. Brisbane\n",
    "What Is The Capital Of Germany?\n1. Berlin\n2. Munich\n3. Frankfurt\n4. Hamburg\n",
    "What Is The Capital Of France?\n1. Lyon\n2. Paris\n3. Marseille\n4. Nice\n",
    "What Is The Capital Of Italy?\n1. Rome\n2. Milan\n3. Venice\n4. Florence\n",
    "What Is The Capital Of Spain?\n1. Madrid\n2. Barcelona\n3. Seville\n4. Valencia\n",
    "What Is The Capital Of Russia?\n1. Moscow\n2. St. Petersburg\n3. Kazan\n4. Novosibirsk\n",
    "What Is The Capital Of Turkey?\n1. Istanbul\n2. Ankara\n3. Izmir\n4. Bursa\n"

};

int answers[20] = {
    
    //General Knowledge Section
    
    1,  // Bangladesh
    4,  // India
    3,  // Nepal
    3,  // Pakistan
    2,  // Sri Lanka
    2,  // China
    3,  // Japan
    1,  // South Korea
    3,  // Malaysia
    3,  // Thailand
    3,  // USA
    1,  // UK
    2,  // Canada
    3,  // Australia
    1,  // Germany
    2,  // France
    1,  // Italy
    1,  // Spain
    1,  // Russia
    2   // Turkey

};





// Global Variables For Word Search Puzzle

#define WORDS 10

string wordsEasy[WORDS] = {

    "bangladesh",

    "pakistan",

    "einstein",

    "newton",

    "oman",

    "nepal",

    "india",

    "bhutan",

    "asia",

    "occean",

};

string wordsMedium[WORDS] = {

    "counterdemonstrations",

    "misinterpretationally",

    "overintellectualizing",

    "phenomenologically",

    "uncharacteristically",

    "misunderstanding",

    "internationalism",

    "unquestionable",

    "characteristicly",

    "overcompensations",

};

string wordsHard[WORDS] = {

    "pseudopseudohypoparathyroidism",

    "floccinaucinihilipilification",

    "antidisestablishmentarianism",

    "honorificabilitudinitatibus",

    "psychoneuroendocrinological",

    "thyroparathyroidectomized",

    "radioimmunoelectrophoresis",

    "spectrophotofluorometrically",

    "dichlorodiphenyltrichloroethane",

    "incomprehensibilities",

};





// Global Variables For Hand Cricket

int ball = 0;

int targetFlag = 0;

int target = 0;








/****************************************************************************************************/
/* Function Name: clearScreen                                                                       */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : This function clear the console screen                                            */
/****************************************************************************************************/

void clearScreen(){

    cout << "\033[H\033[J";

}



/****************************************************************************************************/
/* Function Name: pressToContinue                                                                   */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : When user press any key only then program continue otherwise wait                 */
/****************************************************************************************************/

void pressToContinue(){

    cout << "Enter Any Key To Continue... ";

    cin.ignore();

    cin.get();

}



/****************************************************************************************************/
/* Function Name: fruitEquivalentName                                                               */
/*                                                                                                  */
/* Inputs       : Intiger                                                                           */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Takes 0-9 Number And Returns A Fruit Name Equivalent To That Number               */
/****************************************************************************************************/

void fruitEquivalentName(int fruit){

    if(fruit==0){

        cout << "You Have Rewarded 1 Mango. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[0] += 1;

    }

    else if(fruit==1){

        cout << "You Have Rewarded 1 Guava. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[1] += 1;

    }

    else if(fruit==2){

        cout << "You Have Rewarded 1 Wood Apple. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[2] += 1;

    }

    else if(fruit==3){

        cout << "You Have Rewarded 1 Water Melon. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[3] += 1;

    }

    else if(fruit==4){

        cout << "You Have Rewarded 1 Biriyani. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[4] += 1;

    }

    else if(fruit==5){

        cout << "You Have Rewarded 1 Soup. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[5] += 1;

    }

    else if(fruit==6){

        cout << "You Have Rewarded 1 Halim. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[6] += 1;

    }

    else if(fruit==7){

        cout << "You Have Rewarded 1 Mushrum. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[7] += 1;

    }

    else if(fruit==8){

        cout << "You Have Rewarded 1 Noodles. You Can Sell It In Shop And Earn TR$" << endl;

        inventoryItem[8] += 1;

    }

    else{

        cout << "Something Unexpected Error Occured!\n";

    }

}



void bat();
void bowl();

/****************************************************************************************************/
/* Function Name: bat                                                                               */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Batting Logic                                                                     */
/****************************************************************************************************/

void bat(){

    int runs = 0, wickets = 0, choice, aiChoice;

    int balles = ball;
    
    if(targetFlag == 0){

        while(balles!=0){

            clearScreen();

            if(wickets == 10){

                cout << "Ops! All Out, Your Batting Comes To End!\n";

                pressToContinue();

                break;

            }

            do{

                cout << "Your Runs: " << runs << " \nYour Wickets: " << wickets << " \n" << "Balls Left: ";

                cout << balles << " \n";

                cout << "\n\nEnter Your Choice (1 - 6): ";

                cin >> choice;

                if(choice < 0 || choice > 6){

                    cout << "Wrong Input! Choose Between (0 - 6)!\n";

                    pressToContinue();

                }

            }   while(choice < 0 || choice > 6);

            clearScreen();

            aiChoice = rand()%6 + 1;

            if(choice == aiChoice){

                cout << "Bowled! Wicket Down, Unfortunate Batting!\n\n";

                wickets += 1;

            }

            else{

                if(choice == 6){

                    int meter = rand()%(150 + 1 - 80) + 80 ;
                    
                    cout << "Six, " << meter << " Meter, Big Hit! Super Classical Batting!\n";

                    runs += 6;

                }

                else if(choice == 4){

                    cout << "Boundary! Classic Shot, Well Bat and Bowl Time!\n";

                    runs += 4;

                }

                else{

                    cout << "Good Hit! Important Runs Come From The Bat!\n";

                    runs += choice;

                }

            }

            pressToContinue();

            balles--;

        }

        target = runs + 1;

        cout << "AI Need " << target << " Runs To Win The Match In " << ball << " Ball\n";

        pressToContinue();

        targetFlag = 1;

        bowl();

    }

    else{

        while(balles!=0){

            clearScreen();

            if(wickets == 10){

                cout << "Ops! All Out, Your Batting Comes To End!\n";

                pressToContinue();

                break;

            }

            if(runs >= target){

                cout << "Your Batting Comes To End!\n";

                pressToContinue();

                break;

            }

            do{

                cout << "Your Runs: " << runs << " \nYour Wickets: " << wickets << " \n" << "Balls Left: ";

                cout << balles << " \nTarget: " << target << " Runs\n";

                cout << "\n\nEnter Your Choice (1 - 6): ";

                cin >> choice;

                if(choice < 0 || choice > 6){

                    cout << "Wrong Input! Choose Between (0 - 6)!\n";

                    pressToContinue();

                }

            }   while(choice < 0 || choice > 6);

            clearScreen();

            aiChoice = rand()%6 + 1;

            if(choice == aiChoice){

                cout << "Bowled! Wicket Down, Unfortunate Batting!\n\n";

                wickets += 1;

            }

            else{

                if(choice == 6){

                    int meter = rand()%(150 + 1 - 80) + 80 ;
                    
                    cout << "Six, " << meter << " Meter, Big Hit! Super Classical Batting!\n";

                    runs += 6;

                }

                else if(choice == 4){

                    cout << "Boundary! Classic Shot, Well Bat and Bowl Time!\n";

                    runs += 4;

                }

                else{

                    cout << "Good Hit! Important Runs Come From The Bat!\n";

                    runs += choice;

                }

            }

            pressToContinue();

            balles--;

        }

        if(runs >= target){

            cout << "Congratulations! You Have Won The Match By " << wickets << " Wickets!\n";

            cout << "You Have Earned 400 TR$\n\n";

            cash += 400;

        }

        else{

            cout << "Alas! You Lost The Match! AI Won By " << target - runs << " Runs!\n";

        }

        pressToContinue();

        targetFlag = 0;

        target = 0;

    }

}



/****************************************************************************************************/
/* Function Name: bowl                                                                              */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Bowling Logic                                                                     */
/****************************************************************************************************/

void bowl(){

    int runs = 0, wickets = 0, choice, aiChoice;

    int balles = ball;

    if(targetFlag == 1){

        while(balles!=0){

            clearScreen();

            if(wickets == 10){

                cout << "Ops! All Out, AI Batting Comes To End!\n";

                pressToContinue();

                break;

            }

            if(runs >= target){

                cout << "AI Batting Comes To End!\n";

                pressToContinue();

                break;

            }

            do{

                cout << "AI Runs: " << runs << " \nAI Wickets: " << wickets << " \n" << "Balls Left: ";

                cout << balles << " \nTarget: " << target << " Runs\n";

                cout << "\n\nEnter Your Choice (1 - 6): ";

                cin >> choice;

                if(choice < 0 || choice > 6){

                    cout << "Wrong Input! Choose Between (0 - 6)!\n";

                    pressToContinue();

                }

            }   while(choice < 0 || choice > 6);

            clearScreen();

            aiChoice = rand()%6 + 1;

            if(choice == aiChoice){

                cout << "Bowled! Wicket Down, Unfortunate Batting By AI!\n\n";

                wickets += 1;

            }

            else{

                if(aiChoice == 6){

                    int meter = rand()%(150 + 1 - 80) + 80 ;
                    
                    cout << "Six, " << meter << " Meter, Big Hit! Super Classical Batting!\n";

                    runs += 6;

                }

                else if(aiChoice == 4){

                    cout << "Boundary! Classic Shot, Well Bat and Bowl Time!\n";

                    runs += 4;

                }

                else{

                    cout << "Good Hit! Important Runs Come From The Bat!\n";

                    runs += aiChoice;

                }

            }

            pressToContinue();

            balles--;

        }

        if(runs >= target){

            cout << "Alas! You Lost The Match! AI Have Won The Match By " << wickets << " Wickets!\n";

        }

        else{

            cout << "Congratulations! You Have Won The Match By " << target - runs << " Runs!\n";

            cout << "You Have Earned 400 TR$\n\n";

            cash += 400;

        }

        pressToContinue();

        targetFlag = 0;

        target = 0;

    }

    else if(targetFlag == 0){

        while(balles!=0){

            clearScreen();

            if(wickets == 10){

                cout << "Ops! All Out, AI Batting Comes To End!\n";

                pressToContinue();

                break;

            }

            do{

                cout << "AI Runs: " << runs << " \nAI Wickets: " << wickets << " \n" << "Balls Left: ";

                cout << balles << " \n";

                cout << "\n\nEnter Your Choice (1 - 6): ";

                cin >> choice;

                if(choice < 0 || choice > 6){

                    cout << "Wrong Input! Choose Between (0 - 6)!\n";

                    pressToContinue();

                }

            }   while(choice < 0 || choice > 6);

            clearScreen();

            aiChoice = rand()%6 + 1;

            if(choice == aiChoice){

                cout << "Bowled! Wicket Down, Unfortunate Batting!\n\n";

                wickets += 1;

            }

            else{

                if(aiChoice == 6){

                    int meter = rand()%(150 + 1 - 80) + 80 ;
                    
                    cout << "Six, " << meter << " Meter, Big Hit! Super Classical Batting!\n";

                    runs += 6;

                }

                else if(aiChoice == 4){

                    cout << "Boundary! Classic Shot, Well Bat and Bowl Time!\n";

                    runs += 4;

                }

                else{

                    cout << "Good Hit! Important Runs Come From The Bat!\n";

                    runs += aiChoice;

                }

            }

            pressToContinue();

            balles--;

        }

        target = runs + 1;

        cout << "You Need " << target << " Runs To Win The Match In " << ball << " Ball\n";

        pressToContinue();

        targetFlag = 1;

        bat();

    }

}



/****************************************************************************************************/
/* Function Name: handCricket                                                                       */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Can Play Hand Cricket                                                   */
/****************************************************************************************************/

void handCricket(){

    int over,toss,choice;

    while(1){

        clearScreen();

        cout << "---------------Welcome To Hand Cricket---------------\n\n";

        do{

            clearScreen();
            
            cout << "Enter Over (5-10): ";

            cin >> over;

            if(over < 5 || over > 10){

                cout << "Wrong Input! Choose Between (5 - 10)!\n";

                pressToContinue();

            }

        }   while(over < 5 || over > 10);

        ball = over*6;

        do{

            clearScreen();
            
            cout << "It's Toss Time Now:\n\n1. Head\n2. Tail\n\nEnter Your Choice: ";

            cin >> toss;

            if(toss < 1 || toss > 2){

                cout << "Wrong Input! Choose Between (1 - 2)!\n\n";

                pressToContinue();

            }

        }   while(toss < 1 || toss > 2);

        int aiToss = rand()%2;

        if((toss-1) == aiToss){

            do{

                clearScreen();
                
                cout << "Congratulations! You Won The Toss! Now Choose\n1. Bat\n2. Bowl\n\n";

                cout << "Enter Your Choice: ";

                cin >> choice;

                if(choice < 1 || choice > 2){

                    cout << "Choose Between (1 - 2)!\n\n";

                    pressToContinue();

                }

            }   while(choice < 1 || choice > 2);

            clearScreen();

            if(choice == 1){

                cout << "You Won The Toss And Elected To Bat First!\n\n";

                pressToContinue();

                bat();

                return;

            }

            else{

                cout << "You Won The Toss And Elected To Bowl First!\n\n";

                pressToContinue();

                bowl();

                return;

            }

        }

        else{

            clearScreen();
            
            cout << "Unfortunately You Lost The Toss!\n";

            int aiChoose = rand()%2;

            if(aiChoose == 0){

                cout << "AI Won The Toss And Elected To Bat First!\n\n";

                pressToContinue();

                bowl();

                return;

            }

            else{

                cout << "AI Won The Toss And Elected To Bowl First!\n\n";

                pressToContinue();

                bat();

                return;

            }

        }

    }

}



/****************************************************************************************************/
/* Function Name: call                                                                              */
/*                                                                                                  */
/* Inputs       : Integer Value                                                                     */
/*                                                                                                  */
/* Returns      : Integer Value                                                                     */
/*                                                                                                  */
/* Note         : Main Logic Of Word Search Puzzle                                                  */
/****************************************************************************************************/

int call(int difficulty){

    if(difficulty == 1){

        int hint;

        char guess[50], arr[10][10];

        string output;

        int i,j;

        for(i = 0; i < 10; i++){

            for(j = 0; j < 10; j++){

                char c = 'a' + (rand()%26);

                arr[i][j] = c;

            }

        }

        int index = rand()%WORDS;

        output = wordsEasy[index];

        size_t len = wordsEasy[index].length();

        int orientation = rand()%2;

        if(orientation == 0){

            //Horizontal

            int row = rand() % 10;

            int col = rand() % (10 - (int)len + 1);
        
            for(i = 0; i < (int)len; i++){
        
                arr[row][col + i] = wordsEasy[index][i];
        
            }

        }

        else{
        
            //Vertical
        
            int row = rand() % (10 - (int)len + 1);
        
            int col = rand() % 10;
        
            for(i = 0; i < (int)len; i++){
        
                arr[row + i][col] = wordsEasy[index][i];
        
            }
    
        }

        for(i=0; i<10; i++){
        
            for(j=0; j<10; j++){
            
                cout << arr[i][j] << " ";
            
                fflush(stdout);
            
                usleep(50000);
        
            }
        
            cout << "\n";
    
        }

        cout << "Press 1 To Guess The Number\nPress 2 To See The Hint And Then Guess The Number\n";

        while(true){
    
            cout << "Enter Input: ";
    
            cin >> hint;

            if(cin.fail()){
            
                cin.clear();
            
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            
                cout << "Wrong Input! Enter 1 or 2 only.\n";
            
                continue;
            
            }

            if(hint==1) break;
    
            else if(hint==2){
    
                cout << "Guessed Word In Puzzle Length Is: " << (int)output.length() << " \n";
    
                break;
    
            }
    
            else{
    
                cout << "Wrong Input! Enter 1 or 2 only.\n";
    
            }
        }

        cout << "Entered The Word You Have Guessed: ";

        cin >> guess;

        if(string(guess) == wordsEasy[index]){
        
            cout << "Congratulations! Your Guess Is Absolutely Right\nYou Have Earned 100 TR$\n";

            cash += 100;

            int aiFruit = rand()%(8 + 1 - 6) + 6;

            fruitEquivalentName(aiFruit);
        
            return 1;
    
        }
    
        else{
        
            cout << "Sorry! Your Guess Is Wrong LOL. Try Again\n";
        
            return 0;
    
        }

    }

    else if(difficulty == 2){

        int hint;

        char guess[50], arr[20][20];

        string output;

        int i,j;

        for(i = 0; i < 20; i++){

            for(j = 0; j < 20; j++){

                char c = 'a' + (rand()%26);

                arr[i][j] = c;

            }

        }

        int index = rand()%WORDS;

        output = wordsMedium[index];

        size_t len = wordsMedium[index].length();

        int orientation = rand()%2;

        if(orientation == 0){

            //Horizontal

            int row = rand() % 20;

            int col = rand() % (20 - (int)len + 1);
        
            for(i = 0; i < (int)len; i++){
        
                arr[row][col + i] = wordsMedium[index][i];
        
            }

        }

        else{
        
            //Vertical
        
            int row = rand() % (20 - (int)len + 1);
        
            int col = rand() % 20;
        
            for(i = 0; i < (int)len; i++){
        
                arr[row + i][col] = wordsMedium[index][i];
        
            }
    
        }

        for(i=0; i<20; i++){
        
            for(j=0; j<20; j++){
            
                cout << arr[i][j] << " ";
            
                fflush(stdout);
            
                usleep(50000);
        
            }
        
            cout << "\n";
    
        }

        cout << "Press 1 To Guess The Number\nPress 2 To See The Hint And Then Guess The Number\n";

        while(true){
    
            cout << "Enter Input: ";
    
            cin >> hint;

            if(cin.fail()){
            
                cin.clear();
            
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            
                cout << "Wrong Input! Enter 1 or 2 only.\n";
            
                continue;
            
            }

            if(hint==1) break;
    
            else if(hint==2){
    
                cout << "Guessed Word In Puzzle Length Is: " << (int)output.length() << " \n";
    
                break;
    
            }
    
            else{
    
                cout << "Wrong Input! Enter 1 or 2 only.\n";
    
            }
        }

        cout << "Entered The Word You Have Guessed: ";

        cin >> guess;

        if(string(guess) == wordsMedium[index]){
        
            cout << "Congratulations! Your Guess Is Absolutely Right\nYou Have Earned 300 TR$\n";

            cash += 300;

            int aiFruit = rand()%(5 + 1 - 3) + 3;

            fruitEquivalentName(aiFruit);
        
            return 1;
    
        }
    
        else{
        
            cout << "Sorry! Your Guess Is Wrong LOL. Try Again\n";
        
            return 0;
    
        }

    }

    else if(difficulty == 3){

        int hint;

        char guess[50], arr[30][30];

        string output;

        int i,j;

        for(i = 0; i < 30; i++){

            for(j = 0; j < 30; j++){

                char c = 'a' + (rand()%26);

                arr[i][j] = c;

            }

        }

        int index = rand()%WORDS;

        output = wordsHard[index];

        size_t len = wordsHard[index].length();

        int orientation = rand()%2;

        if(orientation == 0){

            //Horizontal

            int row = rand() % 30;

            int col = rand() % (30 - (int)len + 1);
        
            for(i = 0; i < (int)len; i++){
        
                arr[row][col + i] = wordsHard[index][i];
        
            }

        }

        else{
        
            //Vertical
        
            int row = rand() % (30 - (int)len + 1);
        
            int col = rand() % 30;
        
            for(i = 0; i < (int)len; i++){
        
                arr[row + i][col] = wordsHard[index][i];
        
            }
    
        }

        for(i=0; i<30; i++){
        
            for(j=0; j<30; j++){
            
                cout << arr[i][j] << " ";
            
                fflush(stdout);
            
                usleep(50000);
        
            }
        
            cout << "\n";
    
        }

        cout << "Press 1 To Guess The Number\nPress 2 To See The Hint And Then Guess The Number\n";

        while(true){
    
            cout << "Enter Input: ";
    
            cin >> hint;

            if(cin.fail()){
            
                cin.clear();
            
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            
                cout << "Wrong Input! Enter 1 or 2 only.\n";
            
                continue;
            
            }

            if(hint==1) break;
    
            else if(hint==2){
    
                cout << "Guessed Word In Puzzle Length Is: " << (int)output.length() << " \n";
    
                break;
    
            }
    
            else{
    
                cout << "Wrong Input! Enter 1 or 2 only.\n";
    
            }
        }

        cout << "Entered The Word You Have Guessed: ";

        cin >> guess;

        if(string(guess) == wordsHard[index]){
        
            cout << "Congratulations! Your Guess Is Absolutely Right\nYou Have Earned 600 TR$\n";

            cash += 600;

            int aiFruit = rand()%3;

            fruitEquivalentName(aiFruit);
        
            return 1;
    
        }
    
        else{
        
            cout << "Sorry! Your Guess Is Wrong LOL. Try Again\n";
        
            return 0;
    
        }

    }

    return 0;
    
}



/****************************************************************************************************/
/* Function Name: wordSearchPuzzle                                                                  */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Will Play Word Search Puzzle Game                                       */
/****************************************************************************************************/

void wordSearchPuzzle(){

    int choice, score = 0;

    while(1){

        clearScreen();
        
        cout << "Choose The Difficulty!\n\n1. Easy (1x)\n2. Medium (3x)\n3. Hard (6x)\n4. Back\n\n";

        cout << "Enter Your Choice: ";

        cin >> choice;

        switch(choice){

            case 1:{

                clearScreen();

                cout << "---------------------Welcome To Word Search Puzzle Game---------------------\n";

                cout << "You Have To Guess The Word In This Puzzle\n";

                cout << "You Can Also Take Help For Hint From The System\n\n";

                score += call(1);

                pressToContinue();

                break;

            }

            case 2:{

                clearScreen();

                cout << "---------------------Welcome To Word Search Puzzle Game---------------------\n";

                cout << "You Have To Guess The Word In This Puzzle\n";

                cout << "You Can Also Take Help For Hint From The System\n\n";

                score += call(2);

                pressToContinue();

                break;

            }

            case 3:{

                clearScreen();

                cout << "---------------------Welcome To Word Search Puzzle Game---------------------\n";

                cout << "You Have To Guess The Word In This Puzzle\n";

                cout << "You Can Also Take Help For Hint From The System\n\n";

                score += call(3);

                pressToContinue();

                break;

            }

            case 4:{

                return;

            }

            default:{

                cout << "Wrong Input! Choose Between (1 - 4)!\n";

                pressToContinue();

            }

        }

    }

}


/****************************************************************************************************/
/* Function Name: rockPaperScissor                                                                  */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Will Play Rock Paper Scissor Game                                       */
/****************************************************************************************************/

void rockPaperScissor(){

    int round = 1, aiChoose, userChoose, userScore = 0, aiScore = 0;

    string rps[3] = {"Rock", "Paper", "Scissor"};
    
    clearScreen();

    cout << "Welcome To Rock Paper Scissor Game. Here You Will Play The Classic Rock Paper Scissor\n";

    cout << "AI Will Randomely Choose Between Rock Paper Scissor. Then You Have To Choose One\n";

    cout << "10 Rounds Will Be Played. Who Won The Most Round Will Be The Winner!\n";

    pressToContinue();

    while(round!=11){

        clearScreen();

        cout << "Round --> " << round << " \n\nRound Winners:\n";

        cout << "You: " << userScore << "\nAI: " << aiScore << " \n\n";

        aiChoose = rand()%3;

        cout << "1. Rock    2. Paper    3 Scissor\n\nEnter Your Choice: ";

        cin >> userChoose;

        if((userChoose - 1) == aiChoose){

            cout << "DRAW!\n\n" << "USER CHOOSED --> " << rps[userChoose-1] << "\nAI CHOOSED --> ";
            
            cout << rps[aiChoose] << " \n";

        }

        else{

            if(userChoose == 1 && aiChoose == 1){

                cout << "AI WON!\n\n" << "USER CHOOSED --> Rock\n" << "AI CHOOSED --> Paper\n";

                aiScore += 1;

            }

            else if(userChoose == 1 && aiChoose == 2){

                cout << "YOU WON!\n\n" << "USER CHOOSED --> Rock\n" << "AI CHOOSED --> Scissor\n";

                userScore += 1;

            }

            else if(userChoose == 2 && aiChoose == 0){

                cout << "YOU WON!\n\n" << "USER CHOOSED --> Paper\n" << "AI CHOOSED --> Rock\n";

                userScore += 1;

            }

            else if(userChoose == 2 && aiChoose == 2){

                cout << "AI WON!\n\n" << "USER CHOOSED --> Paper\n" << "AI CHOOSED --> Scissor\n";

                aiScore += 1;

            }

            else if(userChoose == 3 && aiChoose == 0){

                cout << "AI WON!\n\n" << "USER CHOOSED --> Scissor\n" << "AI CHOOSED --> Rock\n";

                aiScore += 1;

            }

            else if(userChoose == 3 && aiChoose == 1){

                cout << "YOU WON!\n\n" << "USER CHOOSED --> Scissor\n" << "AI CHOOSED --> Paper\n";

                userScore += 1;

            }

        }

        pressToContinue();

        round++;

    }

    clearScreen();

    if(userScore == aiScore){

        cout << "Match DRAW!\n\nYou: " << userScore << " - " << aiScore << " :AI\n\n";

        cout << "Since Match Is Draw! It Was A Tough Match I Am Giving You A Condolonence Prize!\n";

        fruitEquivalentName(6);

        cout << "Sorry To Say Since You Failed To Win The Match I Can't Award You Cash!\n\n";

        cout << "Better Luck Next Time!\n\n";

    }

    else if(userScore < aiScore){

        cout << "AI WON!\n\nYou: " << userScore << " - " << aiScore << " :AI\n\n";

        cout << "Since You Have Lost The Match Sorry To Say I Can't Reward You Anything\n\n";

        cout << "Better Luck Next Time\n\n";

    }

    else{

        cout << "YOU WON!\n\nYou: " << userScore << " - " << aiScore << " :AI\n\n";

        cout << "Congratulations! You Have Beat The AI. You Have Successfully Earned ";

        cout << userScore*15 << " TR$\n";

        fruitEquivalentName(rand()%8);

        cash = cash + (userScore)*15;

    }

}


/****************************************************************************************************/
/* Function Name: quiz                                                                              */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Will Answer Different Types Of Questions                                */
/****************************************************************************************************/

void quiz(){

    int index = 1, aiQuestion, userAnswer, score = 0;

    int questionFlag[20] = {0};
    
    clearScreen();
    
    cout << "Welcome To QUIZ Game. Here You Will Face 10 Questions.\n";

    cout << "According To Your Correct Answer You Will Earn Cash And Rewards!\n";

    pressToContinue();

    while(index!=11){

        clearScreen();

        cout << "Score: " << score << " \n";

        do{

            aiQuestion = rand()%20;

        }   while(questionFlag[aiQuestion]==1);

        questionFlag[aiQuestion] = 1;

        cout << "Question: " << index << " " << questions[aiQuestion] << " \n";

        cout << "Enter Your Answer: ";

        cin >> userAnswer;

        if(userAnswer == answers[aiQuestion]){

            cout << "Correct Answer! You Have Earned 5 Score!\n";

            score += 5;

        }

        else{

            cout << "Wrong Answer! You Failed To Earn Any Score!\n";

        }

        pressToContinue();

        index++;

    }

    clearScreen();

    if(score >= 40 && score <= 50){

        int aiFruit = rand()%3;

        fruitEquivalentName(aiFruit);

    }

    else if(score >= 20 && score < 40){

        int aiFruit = rand()%(5 + 1 - 3) + 3;

        fruitEquivalentName(aiFruit);

    }

    else if(score >= 5 && score < 20){

        int aiFruit = rand()%(8 + 1 - 6) + 6;

        fruitEquivalentName(aiFruit);

    }

    else{

        cout << "You Have Failed To Earn Any Reward!\nBetter Luck Next Time!\n";

    }

    cout << "Your Final Score Is: " << score << " \n" << "So You Have Earned " << score << " Cash\n";

    cash += score;

    pressToContinue();

}



/****************************************************************************************************/
/* Function Name: guessTheNumber                                                                    */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Try To Guess The Number That AI Randomly Took                           */
/****************************************************************************************************/

void guessTheNumber(){

    int choice,aiNumber,userNumber,chance = 1;
    
    clearScreen();

    cout << "--------------------Welcome To Guess The Number Game--------------------\n\n";

    cout << "Choose Difficulty :\n\n1. Easy (Cash: 1x)\n2. Medium (Cash: 2x)\n3. Hard (Cash: 3x)\n";

    cout << "4. Extreme (Cash: 4x)\n5. Impossible (Cash: 8x)\n6. Back\n\n\nEnter Your Choice: ";

    cin >> choice;

    switch(choice){

        case 1:{

            clearScreen();

            aiNumber = rand()%201;

            cout << "You Have To Choose A Number Between (0 - 200). You Will Be Hinted As High or Low\n";

            cout << "High Means You Choose High Number You Have To Select More Low Number ";

            cout << "On The Other Hand Low Means You Have Select Less Number AI Choose Number Is More ";

            cout << "Greater Than This. You Have 10 Chance To Guess\n\nOK Best Of Luck For You\n\n\n";

            pressToContinue();

            while(chance!=11){

                clearScreen();
                
                cout <<  "Chances Left " << 11-chance << endl;

                cout << endl << "Choose A Number Between (0 - 200): ";

                cin >> userNumber;

                if(userNumber==aiNumber){

                    clearScreen();

                    cout << "Congratulations! You Have Successfully Guessed The Number!\n";

                    cout << "You Have Earned " << (11 - chance)*5 << " TR$" << endl;

                    int aiFruit = rand()%(8 + 1 - 6) + 6;

                    fruitEquivalentName(aiFruit);

                    cash += (11 - chance)*5;

                    pressToContinue();

                    return;

                }

                else if(userNumber<0 || userNumber>200){

                    cout << "Invalid Input!\nYou Got Penalty One Chance Minus\n";

                }

                else if(userNumber<aiNumber){

                    cout << "LOW\n";

                }

                else{

                    cout << "HIGH\n";

                }

                pressToContinue();

                chance++;

            }

            clearScreen();

            cout << "All The Chances End. You Can't Guess The Number\n";

            cout << "You Failed To Earn Reward And TR$ Better Luck Next Time!\n\n";

            pressToContinue();

            break;

        }

        case 2:{

            clearScreen();

            aiNumber = rand()%501;

            cout << "You Have To Choose A Number Between (0 - 500). You Will Be Hinted As High or Low\n";

            cout << "High Means You Choose High Number You Have To Select More Low Number ";

            cout << "On The Other Hand Low Means You Have Select Less Number AI Choose Number Is More ";

            cout << "Greater Than This. You Have 10 Chance To Guess\n\nOK Best Of Luck For You\n\n\n";

            pressToContinue();

            while(chance!=11){

                clearScreen();
                
                cout <<  "Chances Left " << 11-chance << endl;

                cout << endl << "Choose A Number Between (0 - 500): ";

                cin >> userNumber;

                if(userNumber==aiNumber){

                    clearScreen();

                    cout << "Congratulations! You Have Successfully Guessed The Number!\n";

                    cout << "You Have Earned " << ((11 - chance)*5)*2 << " TR$" << endl;

                    int aiFruit = rand()%(7 + 1 - 4) + 4;

                    fruitEquivalentName(aiFruit);

                    cash += ((11 - chance)*5)*2;

                    pressToContinue();

                    return;

                }

                else if(userNumber<0 || userNumber>500){

                    cout << "Invalid Input!\nYou Got Penalty One Chance Minus\n";

                }

                else if(userNumber<aiNumber){

                    cout << "LOW\n";

                }

                else{

                    cout << "HIGH\n";

                }

                pressToContinue();

                chance++;

            }

            clearScreen();

            cout << "All The Chances End. You Can't Guess The Number\n";

            cout << "You Failed To Earn Reward And TR$ Better Luck Next Time!\n\n";

            pressToContinue();

            break;

        }

        case 3:{

            clearScreen();

            aiNumber = rand()%1001;

            cout << "You Have To Choose A Number Between (0 - 1000). You Will Be Hinted As High or Low\n";

            cout << "High Means You Choose High Number You Have To Select More Low Number ";

            cout << "On The Other Hand Low Means You Have Select Less Number AI Choose Number Is More ";

            cout << "Greater Than This. You Have 10 Chance To Guess\n\nOK Best Of Luck For You\n\n\n";

            pressToContinue();

            while(chance!=11){

                clearScreen();
                
                cout <<  "Chances Left " << 11-chance << endl;

                cout << endl << "Choose A Number Between (0 - 1000): ";

                cin >> userNumber;

                if(userNumber==aiNumber){

                    clearScreen();

                    cout << "Congratulations! You Have Successfully Guessed The Number!\n";

                    cout << "You Have Earned " << ((11 - chance)*5)*3 << " TR$" << endl;

                    int aiFruit = rand()%(6 + 1 - 3) + 3;

                    fruitEquivalentName(aiFruit);

                    cash += ((11 - chance)*5)*3;

                    pressToContinue();

                    return;

                }

                else if(userNumber<0 || userNumber>1000){

                    cout << "Invalid Input!\nYou Got Penalty One Chance Minus\n";

                }

                else if(userNumber<aiNumber){

                    cout << "LOW\n";

                }

                else{

                    cout << "HIGH\n";

                }

                pressToContinue();

                chance++;

            }

            clearScreen();

            cout << "All The Chances End. You Can't Guess The Number\n";

            cout << "You Failed To Earn Reward And TR$ Better Luck Next Time!\n\n";

            pressToContinue();

            break;

        }

        case 4:{

            clearScreen();

            aiNumber = rand()%5001;

            cout << "You Have To Choose A Number Between (0 - 5000). You Will Be Hinted As High or Low\n";

            cout << "High Means You Choose High Number You Have To Select More Low Number ";

            cout << "On The Other Hand Low Means You Have Select Less Number AI Choose Number Is More ";

            cout << "Greater Than This. You Have 10 Chance To Guess\n\nOK Best Of Luck For You\n\n\n";

            pressToContinue();

            while(chance!=11){

                clearScreen();
                
                cout <<  "Chances Left " << 11-chance << endl;

                cout << endl << "Choose A Number Between (0 - 5000): ";

                cin >> userNumber;

                if(userNumber==aiNumber){

                    clearScreen();

                    cout << "Congratulations! You Have Successfully Guessed The Number!\n";

                    cout << "You Have Earned " << ((11 - chance)*5)*4 << " TR$" << endl;

                    int aiFruit = rand()%(4 + 1 - 2) + 2;

                    fruitEquivalentName(aiFruit);

                    cash += ((11 - chance)*5)*4;

                    pressToContinue();

                    return;

                }

                else if(userNumber<0 || userNumber>5000){

                    cout << "Invalid Input!\nYou Got Penalty One Chance Minus\n";

                }

                else if(userNumber<aiNumber){

                    cout << "LOW\n";

                }

                else{

                    cout << "HIGH\n";

                }

                pressToContinue();

                chance++;

            }

            clearScreen();

            cout << "All The Chances End. You Can't Guess The Number\n";

            cout << "You Failed To Earn Reward And TR$ Better Luck Next Time!\n\n";

            pressToContinue();

            break;

        }

        case 5:{

            clearScreen();

            aiNumber = rand()%10001;

            cout << "You Have To Choose A Number Between (0 - 10000). You Will Be Hinted As High or Low\n";

            cout << "High Means You Choose High Number You Have To Select More Low Number ";

            cout << "On The Other Hand Low Means You Have Select Less Number AI Choose Number Is More ";

            cout << "Greater Than This. You Have 10 Chance To Guess\n\nOK Best Of Luck For You\n\n\n";

            pressToContinue();

            while(chance!=11){

                clearScreen();
                
                cout <<  "Chances Left " << 11-chance << endl;

                cout << endl << "Choose A Number Between (0 - 10000): ";

                cin >> userNumber;

                if(userNumber==aiNumber){

                    clearScreen();

                    cout << "Congratulations! You Have Successfully Guessed The Number!\n";

                    cout << "You Have Earned " << ((11 - chance)*5)*8 << " TR$" << endl;

                    int aiFruit = rand()%(3 + 1 - 0) + 0;

                    fruitEquivalentName(aiFruit);

                    cash += ((11 - chance)*5)*8;

                    pressToContinue();

                    return;

                }

                else if(userNumber<0 || userNumber>10000){

                    cout << "Invalid Input!\nYou Got Penalty One Chance Minus\n";

                }

                else if(userNumber<aiNumber){

                    cout << "LOW\n";

                }

                else{

                    cout << "HIGH\n";

                }

                pressToContinue();

                chance++;

            }

            clearScreen();

            cout << "All The Chances End. You Can't Guess The Number\n";

            cout << "You Failed To Earn Reward And TR$ Better Luck Next Time!\n\n";

            pressToContinue();

            break;

        }

        case 6:{

            return;

        }

        default:{

            cout << "Invalid Input! Choose Between (1 - 6)!\n";

            pressToContinue();

        }

    }

}



/****************************************************************************************************/
/* Function Name: mainMenu                                                                          */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Print The Games Main Menu Like Play,Option,About,Exit etc                         */
/****************************************************************************************************/

void mainMenu(){

    cout << "-------------------------Welcome To SRTR Game-------------------------\n\n\n";
    
    cout << "1.    Play\n2.    Stock Exchange\n3.    Bank\n4.    Shop\n5.    About\n6.    Exit\n\n\n";

}



/****************************************************************************************************/
/* Function Name: playMenu                                                                          */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Can See And Choose Different Types Of Minigames To Play                 */
/****************************************************************************************************/

void playMenu(){

    int choice;

    while(1){

        clearScreen();

        cout << "Cash:\t" << cash << " TR$" << "\n" << "Bank:\t" << bank << " TR$" << "\n\n\n";

        cout << "1. Guess The Number\n2. Quiz\n3. Rock Paper Scissor\n4. Word Search Puzzle\n";
        
        cout << "5. Hand Cricket\n";

        cout << "6. Back\n\n\nEnter Your Choice: ";

        cin >> choice;

        switch(choice){

            case 1:{

                guessTheNumber();

                break;

            }

            case 2:{

                if(minigamesBought[0]==0){

                    cout << "Sorry! Your Can't Play This Game. You Have To Buy This Game First!\n";

                    pressToContinue();

                }

                else{

                    quiz();

                }

                break;

            }

            case 3:{

                if(minigamesBought[1]==0){

                    cout << "Sorry! Your Can't Play This Game. You Have To Buy This Game First!\n";

                }

                else{

                    rockPaperScissor();

                }

                pressToContinue();

                break;

            }

            case 4:{

                if(minigamesBought[2]==0){

                    cout << "Sorry! Your Can't Play This Game. You Have To Buy This Game First!\n";

                }

                else{

                    wordSearchPuzzle();

                }

                break;

            }

            case 5:{

                if(minigamesBought[3]==0){

                    cout << "Sorry! Your Can't Play This Game. You Have To Buy This Game First!\n";

                }

                else{

                    handCricket();

                }

                break;

            }

            case 6:{

                return;

            }

            default:{

                cout << "Wrong Input! Choose Between (1 - 6)\n";

                pressToContinue();

            }

        }

    }

}



/****************************************************************************************************/
/* Function Name: bankMenu                                                                          */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Can Do Bank Operations Like Withdraw or Deposit Money                   */
/****************************************************************************************************/

void bankMenu(){

    int choice,wa,da,la;

    while(1){

        clearScreen();

        cout << "Cash:\t" << cash << " TR$" << "\n" << "Bank:\t" << bank << " TR$" << "\n\n\n";
        
        cout << "1. Withdraw\n2. Deposit\n3. Loan\n4. Repay Loan\n5. Back\n\n\nEnter Your Choice: ";

        cin >> choice;

        switch(choice){

            case 1:{

                clearScreen();

                do{

                    clearScreen();
                    
                    cout << "-------------------Withdraw-------------------\n\nEnter The Amount: ";

                    cin >> wa;

                    if(wa<0 || wa>bank){

                        cout << "Invalid Amount Entered! If You Have No Money Enter 0 To End The ";

                        cout << "Transaction\n\n";

                        pressToContinue();

                    }

                }   while(wa<0 || wa>bank);

                bank = bank - wa;

                cash = cash + wa;

                cout << "Withdraw Successfully Happened!\n";

                pressToContinue();

                break;

            }

            case 2:{

                clearScreen();

                do{

                    clearScreen();
                    
                    cout << "-------------------Deposit-------------------\n\nEnter The Amount: ";

                    cin >> da;

                    if(da<0 || da>cash){

                        cout << "Invalid Amount Entered! If You Have No Money Enter 0 To End The ";

                        cout << "Transaction\n\n";

                        pressToContinue();

                    }

                }   while(da<0 || da>cash);

                bank = bank + da;

                cash = cash - da;

                cout << "Deposit Successfully Happened!\n";

                pressToContinue();

                break;

            }

            case 3:{

                clearScreen();

                if(loan>0){

                    cout << "Sorry! You Can't Take Any More Loan. You Have To Repay The Loan First!\n";

                }

                else{

                    while(1){

                        clearScreen();
                    
                        cout << "-------------------Loan-------------------\n\n";

                        cout << "Enter The Amount (500 or 1000 or 0 for Back): ";

                        cin >> la;

                        switch(la){

                            case 0:{

                                return;

                            }

                            case 500:{

                                cash = cash + la;

                                loan = la;

                                cout << "Loan Taken Successfully!\n";

                                pressToContinue();

                                return;

                            }

                            case 1000:{

                                cash = cash + la;

                                loan = la;

                                cout << "Loan Taken Successfully!\n";

                                pressToContinue();

                                return;

                            }

                            default:{

                                cout << "Invalid Input!\n";

                                pressToContinue();

                            }

                        }

                    }

                }

                pressToContinue();

                break;

            }

            case 4:{

                clearScreen();

                if(loan<=0){

                    cout << "You Didn't Take Any Loan Yet!\n";

                }

                else{

                    if(cash>=loan){

                        cash = cash - loan;

                        loan = 0;

                        cout << "Loan Repaid Successfully!\n";

                    }

                    else{

                        cout << "You Dont Have Enough Cash To Repay The Loan!\n";

                    }

                }

                pressToContinue();

                break;

            }

            case 5:{

                return;

            }

            default:{
                
                cout << "Invalid Input! Choose Between (1 - 4)!\n";

                pressToContinue();

                break;

            }

        }

    }

}



/****************************************************************************************************/
/* Function Name: shopMenu                                                                          */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Here User Can Buy Minigames or Sell The Items They Got From Rewards In Minigames  */
/****************************************************************************************************/

void shopMenu(){

    int choice,shopChoice,itemChoice;
    
    while(1){

        clearScreen();

        cout << "1.    Buy Minigames\n2.    Sell Items\n3.    Back\n\n\nEnter Your Choice: ";

        cin >> choice;

        switch(choice){

            case 1:{

                while(1){

                    clearScreen();

                    cout << "Cash:\t" << cash << " TR$" << "\n" << "Bank:\t" << bank << " TR$" << "\n\n\n";

                    cout << "1. Quiz\t\t\t-> Price =  500 TR$\n";

                    cout << "2. Rock Paper Scissor\t-> Price = 1000 TR$\n";

                    cout << "3. Word Search Puzzle\t-> Price = 1500 TR$\n";

                    cout << "4. Hand Cricket\t\t-> Price = 2000 TR$\n5. Back\n\n\nEnter Your Choice: ";

                    cin >> shopChoice;

                    switch(shopChoice){

                        case 1:{

                            if(minigamesBought[0] == 0){

                                if(cash >= 500){

                                    minigamesBought[0] = 1;

                                    cash -= 500;

                                    cout << "\nQuiz Minigame Successfully Purchased\n";

                                }

                                else{

                                    cout << "\nSorry You Have Not Enough Cash To Buy This Minigame\n";

                                }

                            }

                            else{

                                cout << "\nYou Already Bought This Minigame No Need To Buy Again\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 2:{

                            if(minigamesBought[1] == 0){

                                if(cash >= 1000){

                                    minigamesBought[1] = 1;

                                    cash -= 1000;

                                    cout << "\nRock Paper Scissor Minigame Successfully Purchased\n";

                                }

                                else{

                                    cout << "\nSorry You Have Not Enough Cash To Buy This Minigame\n";

                                }

                            }

                            else{

                                cout << "\nYou Already Bought This Minigame No Need To Buy Again\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 3:{

                            if(minigamesBought[2] == 0){

                                if(cash >= 1500){

                                    minigamesBought[2] = 1;

                                    cash -= 1500;

                                    cout << "\nWord Search Puzzle Minigame Successfully Purchased\n";

                                }

                                else{

                                    cout << "\nSorry You Have Not Enough Cash To Buy This Minigame\n";

                                }

                            }

                            else{

                                cout << "\nYou Already Bought This Minigame No Need To Buy Again\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 4:{

                            if(minigamesBought[3] == 0){

                                if(cash >= 2000){

                                    minigamesBought[3] = 1;

                                    cash -= 2000;

                                    cout << "\nHand Cricket Minigame Successfully Purchased\n";

                                }

                                else{

                                    cout << "\nSorry You Have Not Enough Cash To Buy This Minigame\n";

                                }

                            }

                            else{

                                cout << "\nYou Already Bought This Minigame No Need To Buy Again\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 5:{

                            return;

                        }

                        default:{

                            cout << "Invalid Input! Choose Between (1 - 5)\n\n";

                            pressToContinue();

                        }

                    }

                }

                break;

            }

            case 2:{

                while(1){

                    clearScreen();

                    cout << "Cash:\t" << cash << " TR$" << "\n" << "Bank:\t" << bank << " TR$" << "\n\n\n";

                    cout << "1.  Mango\t(Price Per Unit = 11 TR$)\n2.  Guava\t(Price Per Unit = 10 TR$)\n";

                    cout << "3.  Wood Apple\t(Price Per Unit = 09 TR$)\n";

                    cout << "4.  Water Melon\t(Price Per Unit = 08 TR$)\n";

                    cout << "5.  Biriyani\t(Price Per Unit = 07 TR$)\n";

                    cout << "6.  Soup\t(Price Per Unit = 06 TR$)\n";

                    cout << "7.  Halim\t(Price Per Unit = 05 TR$)\n";

                    cout << "8.  Mushrum\t(Price Per Unit = 04 TR$)\n";

                    cout << "9.  Noodles\t(Price Per Unit = 03 TR$)\n10. Back\n\n\nEnter Your Choice: ";

                    cin >> itemChoice;

                    switch(itemChoice){

                        case 1:{

                            if(inventoryItem[0] != 0){

                                int n = inventoryItem[0];

                                cash = cash + n*11;

                                cout << "All The Mango You Have Are Sold And You Have Earned ";

                                cout << n*11 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Mango!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 2:{

                            if(inventoryItem[1] != 0){

                                int n = inventoryItem[1];

                                cash = cash + n*10;

                                cout << "All The Guava You Have Are Sold And You Have Earned ";

                                cout << n*10 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Guava!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 3:{

                            if(inventoryItem[2] != 0){

                                int n = inventoryItem[2];

                                cash = cash + n*9;

                                cout << "All The Wood Apple You Have Are Sold And You Have Earned ";

                                cout << n*9 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Wood Apple!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 4:{

                            if(inventoryItem[3] != 0){

                                int n = inventoryItem[3];

                                cash = cash + n*8;

                                cout << "All The Water Melon You Have Are Sold And You Have Earned ";

                                cout << n*8 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Water Melon!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 5:{

                            if(inventoryItem[4] != 0){

                                int n = inventoryItem[4];

                                cash = cash + n*7;

                                cout << "All The Biriyani Plate You Have Are Sold And You Have Earned ";

                                cout << n*7 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Biriyani Plate!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 6:{

                            if(inventoryItem[5] != 0){

                                int n = inventoryItem[5];

                                cash = cash + n*6;

                                cout << "All The Soup Plate You Have Are Sold And You Have Earned ";

                                cout << n*6 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Soup Plate!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 7:{

                            if(inventoryItem[6] != 0){

                                int n = inventoryItem[6];

                                cash = cash + n*5;

                                cout << "All The Halim Plate You Have Are Sold And You Have Earned ";

                                cout << n*5 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Halim Plate!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 8:{

                            if(inventoryItem[7] != 0){

                                int n = inventoryItem[7];

                                cash = cash + n*4;

                                cout << "All The Mushrum You Have Are Sold And You Have Earned ";

                                cout << n*4 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Mushrum!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 9:{

                            if(inventoryItem[8] != 0){

                                int n = inventoryItem[8];

                                cash = cash + n*3;

                                cout << "All The Noodles You Have Are Sold And You Have Earned ";

                                cout << n*3 << " TR$\n";

                            }

                            else{

                                cout << "You Can't Sell Because You Have No Noodles!\n";

                                cout << "Before Come To Shop You Should Have See Your Inventory\n";

                                cout << "LoL This is Not Insult This Is Suggestion HeHe!\n";

                            }

                            pressToContinue();

                            break;

                        }

                        case 10:{

                            return;

                        }

                        default:{

                            cout << "Invalid Input! Choose Between (1 - 10)\n\n";

                            pressToContinue();

                        }

                    }

                }
                
                break;

            }

            case 3:{

                return;

            }

            default:{

                cout << "Invalid Input! Choose Between (1-2)!\n";

                pressToContinue();

            }

        }

    }

}



/****************************************************************************************************/
/* Function Name: intro                                                                             */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Print Some Messages At The Very Begining When The Game Start                      */
/****************************************************************************************************/

void intro(){

    cout << "Welcome To The SRS World!\n\nThis Is A Gaming World! Impressed It's Just A Game.\n\n";

    cout << "Then How It's A World! Here You Can Play, Earn Money, Buy Minigames.\n\n";

    cout << "Invest Your Money In Stock Exchange And Many More. That's Why It's Not Only A Game.\n\n";

    cout << "It's A World!\n\nAre You Ready To Jump Into The SRS World?\n\n";

    cout << "I am So Excited Are You Also?\n\n\n";

}



/****************************************************************************************************/
/* Function Name: about                                                                             */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : Print The Game About Text From About.txt file                                     */
/****************************************************************************************************/

void about(){

    clearScreen();
    
    ifstream file("About.txt");

    if (!file) {
        
        cout << "Error: Could not open file\n";
        
        exit(1);
    
    }

    string line;

    while (getline(file, line)) {
        
        cout << line << endl;
    
    }

    file.close();

    pressToContinue();

}



/****************************************************************************************************/
/* Function Name: exitInfo                                                                          */
/*                                                                                                  */
/* Inputs       : None                                                                              */
/*                                                                                                  */
/* Returns      : None                                                                              */
/*                                                                                                  */
/* Note         : This Function Say Goodbye Message To The User When Game Exitted                   */
/****************************************************************************************************/

void exitInfo(){

    cout << "I am Very Upset! Not Only Me All The People Of SRS World Become Upset!\n\n";

    cout << "Because You Just Kicked Out The SRS World! Ok No Problem It's Your Wish!\n\n";

    cout << "Hope To See You Again. For Now Bye. By The Way I am not Upset LoL I am Happy\n\n";

    cout << "You Make Me Feel Boring By Playing More and More Now I got a free Time To Relax\n\n";

    cout << "Bye Bye";

}











int main(){

    // Game Save Load

    ifstream in("save.txt");
    
    if (in.is_open()) {
        
        string line;
        
        while (getline(in, line)) {
            
            if (line.rfind("bank=", 0) == 0) {
                
                bank = stoi(line.substr(5));
            
            } else if (line.rfind("loan=", 0) == 0) {
                
                loan = stoi(line.substr(5));
            
            } else if (line.rfind("minigamesBought=", 0) == 0) {
                
                string values = line.substr(16);
                
                stringstream ss(values);
                
                string num;
                
                int i=0;
                
                while (getline(ss, num, ',') && i<4) {
                    
                    minigamesBought[i++] = stoi(num);
                
                }
            
            } else if (line.rfind("inventoryItem=", 0) == 0) {
                
                string values = line.substr(14);
                
                stringstream ss(values);
                
                string num;
                
                int i=0;
                
                while (getline(ss, num, ',') && i<9) {
                    
                    inventoryItem[i++] = stoi(num);
                
                }
            
            }
        
        }
        
        in.close();
    
    }
    
    int choice;


    intro();

    pressToContinue();

    srand(time(NULL));

    while(1){

        clearScreen();

        mainMenu();

        cout << "Enter Your Choice: ";

        cin >> choice;

        switch(choice){

            case 1:{

                playMenu();

                break;

            }

            case 2:{

                cout << "Under Development\n";

                pressToContinue();

                break;

            }

            case 3:{

                bankMenu();

                break;

            }

            case 4:{

                shopMenu();

                break;

            }

            case 5:{

                about();

                break;

            }

            case 6:{

                clearScreen();

                exitInfo();

                // Game Save

                ofstream out("save.txt");
    
                out << "bank=" << bank << "\n";
    
                out << "loan=" << loan << "\n";

                out << "minigamesBought=";
    
                for (int i = 0; i < 4; i++) {
        
                    out << minigamesBought[i];
        
                    if (i < 3) out << ",";
    
                }
    
                out << "\n";

                out << "inventoryItem=";
    
                for (int i = 0; i < 9; i++) {
        
                    out << inventoryItem[i];
        
                    if (i < 8) out << ",";
    
                }
    
                out << "\n";

                out.close();

                exit(1);

                break;

            }

            default:{

                cout << "Invalid Input! Choose Between 1 - 6!\n";

                pressToContinue();

            }

        }

    }

    return 0;

}
